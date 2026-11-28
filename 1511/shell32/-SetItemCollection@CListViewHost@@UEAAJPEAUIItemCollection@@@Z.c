/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180097590 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     WrapSinkAndAdviseCollection @ 0x1800CBD4C (WrapSinkAndAdviseCollection.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x1800DC794 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800E95CC (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800EAE98 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800EAEF8 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800EBA10 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A136C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebp
  __int64 v5; // rdi
  CListViewHost *v6; // rdi
  CViewState *v7; // rcx
  struct CListViewHost *v8; // rdx
  struct ICollectionEventSink *v9; // rdx
  __int64 v10; // rsi
  int v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v12);
  if ( v4 >= 0 && (*((_DWORD *)this + 62) != v12 || !(unsigned int)SHIsSameObject(*((_QWORD *)this + 32))) )
  {
    v5 = *((_QWORD *)this + 29);
    *((_DWORD *)this + 60) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
    v6 = (CListViewHost *)((char *)this - 72);
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 32, a2);
    *((_DWORD *)this + 62) = v12;
    CListViewHost::_ReloadImageServices((CListViewHost *)((char *)this - 72));
    *(_DWORD *)(*((_QWORD *)this + 27) + 60LL) = 0;
    if ( (*((_DWORD *)this + 52) & 0x800) == 0
      && !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 37)) )
    {
      v7 = (CListViewHost *)((char *)this + 128);
      v8 = (CListViewHost *)((char *)this - 72);
      if ( *((_QWORD *)this + 17) )
        CViewState::_SyncOrder(v7, v8);
      else
        CViewState::_SyncPositions((HDPA *)v7, v8);
      v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 248);
    }
    if ( v4 < 0
      || (this == (CListViewHost *)72 ? (v9 = 0LL) : (v9 = (CListViewHost *)((char *)this + 16)),
          (v4 = WrapSinkAndAdviseCollection((__int64)a2, v9, *((HWND *)this + 23), (_DWORD *)this + 66), v4 < 0)
       || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0)) )
    {
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      v13 = 0LL;
      v10 = *((_QWORD *)this + 34);
      if ( v10
        && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 112LL))(
             v10,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v13) < 0 )
      {
        CListViewHost::_ResizeListViewImageList(v6);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    }
  }
  return (unsigned int)v4;
}
