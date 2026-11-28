/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800C3F88 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@w.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x1800C4D5C (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     WrapSinkAndAdviseCollection @ 0x1800C4E6C (WrapSinkAndAdviseCollection.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800C71CC (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800C75D0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800C8D4C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800C8DA4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800C99A0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_8976a2147abedf6ab073b768318fb32e_::operator() @ 0x180111A90 (_lambda_8976a2147abedf6ab073b768318fb32e_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413D70 (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413E98 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     SHIsSameObject @ 0x180492070 (SHIsSameObject.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  char *v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edi
  CViewState *v13; // rcx
  struct CListViewHost *v14; // rdx
  __int64 v15; // rcx
  const struct DiagnosticsInfo *v17[2]; // [rsp+20h] [rbp-39h] BYREF
  int v18[2]; // [rsp+30h] [rbp-29h] BYREF
  int v19; // [rsp+3Ch] [rbp-1Dh]
  _QWORD v20[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v21[2]; // [rsp+50h] [rbp-9h] BYREF
  const char *v22; // [rsp+58h] [rbp-1h]
  const char *v23; // [rsp+60h] [rbp+7h]
  __int16 v24; // [rsp+68h] [rbp+Fh]
  char v25; // [rsp+70h] [rbp+17h] BYREF
  int v26; // [rsp+74h] [rbp+1Bh] BYREF
  __int64 v27; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v26);
  if ( v4 >= 0 && (*((_DWORD *)this + 204) != v26 || !(unsigned int)SHIsSameObject(*((_QWORD *)this + 103), a2)) )
  {
    v5 = *((_QWORD *)this + 100);
    *((_DWORD *)this + 202) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
    v6 = (char *)this - 72;
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 103, a2);
    *((_DWORD *)this + 204) = v26;
    v7 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18CB,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7,
        (int)v17[0]);
    v8 = *((_QWORD *)this + 98);
    v17[1] = 0LL;
    LOWORD(v17[0]) = 1;
    *(_DWORD *)(v8 + 60) = 0;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)v17,
      (struct IListViewHost *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
      1);
    if ( (*((_DWORD *)this + 194) & 0x800) == 0
      && !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 117)) )
    {
      v25 = 0;
      LOBYTE(v10) = 3;
      v20[0] = (char *)this - 72;
      v20[1] = &v25;
      *(_QWORD *)v21 = retaddr;
      v23 = "SetCollection";
      v24 = 6363;
      v22 = "shell\\shell32\\listviewhost.cpp";
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck(v10, v9);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18);
      v11 = lambda_8976a2147abedf6ab073b768318fb32e_::operator()(v20);
      v12 = v11;
      if ( v11 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v11,
          (int)v18,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v21,
          v17[0]);
      if ( *(_QWORD *)v18 )
        *(_DWORD *)(*(_QWORD *)v18 + 16LL) = v19;
      if ( !v25 || v12 < 0 )
      {
        v13 = (CListViewHost *)((char *)this + 128);
        v14 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 17) )
          CViewState::_SyncOrder(v13, v14);
        else
          CViewState::_SyncPositions(v13, v14);
      }
      v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 816);
    }
    if ( v4 < 0
      || (v4 = WrapSinkAndAdviseCollection(
                 (__int64)a2,
                 ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
                 *((_QWORD *)this + 94),
                 (_DWORD *)this + 208),
          v4 < 0)
      || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0) )
    {
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      v27 = 0LL;
      v15 = *((_QWORD *)this + 105);
      if ( v15
        && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 112LL))(
             v15,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v27) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v17);
  }
  return (unsigned int)v4;
}
