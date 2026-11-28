/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BB4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18002C0AC (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     WrapSinkAndAdviseCollection @ 0x18007978C (WrapSinkAndAdviseCollection.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x180091EFC (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BB124 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800BB154 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800BC8F8 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800BC95C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD5A8 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A54A8 (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  CViewState *v6; // rcx
  struct CListViewHost *v7; // rdx
  char *v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v11);
  if ( v4 >= 0 && (*((_DWORD *)this + 62) != v11 || !(unsigned int)SHIsSameObject(*((_QWORD *)this + 32))) )
  {
    v5 = *((_QWORD *)this + 29);
    *((_DWORD *)this + 60) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 32, a2);
    *((_DWORD *)this + 62) = v11;
    CListViewHost::_ReloadImageServices((CListViewHost *)((char *)this - 72));
    *(_DWORD *)(*((_QWORD *)this + 27) + 60LL) = 0;
    if ( (*((_DWORD *)this + 52) & 0x800) == 0
      && !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 37)) )
    {
      v6 = (CListViewHost *)((char *)this + 128);
      v7 = (CListViewHost *)((char *)this - 72);
      if ( *((_QWORD *)this + 17) )
        CViewState::_SyncOrder(v6, v7);
      else
        CViewState::_SyncPositions((HDPA *)v6, v7);
      v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 248);
    }
    if ( v4 < 0
      || (this == (CListViewHost *)72 ? (v8 = 0LL) : (v8 = (char *)this + 16),
          (v4 = WrapSinkAndAdviseCollection((__int64)a2, (__int64)v8, *((_QWORD *)this + 23), (_DWORD *)this + 66),
           v4 < 0)
       || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0)) )
    {
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      v12 = 0LL;
      v9 = *((_QWORD *)this + 34);
      if ( v9
        && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 112LL))(
             v9,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v12) < 0 )
      {
        CListViewHost::_ResizeListViewImageList((CListViewHost *)((char *)this - 72));
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    }
  }
  return (unsigned int)v4;
}
