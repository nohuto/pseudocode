/*
 * XREFs of ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804241BC
 * Callers:
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180424178 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180424570 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18012350C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x1802A3368 (SHFileOperationEx.c)
 */

__int64 __fastcall CPreviewMetadataInner::_PersistCore(CPreviewMetadataInner *this)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // r15d
  IUnknown *v5; // rcx
  HWND v6; // r12
  __int64 v7; // rsi
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &PreviewPane_CommitChange_Start);
  v2 = 0;
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    v4 = 0;
    if ( *((_QWORD *)this + 35) )
    {
      v4 = 1;
      DUI_GetElementRootHWND(this, &hWnd);
      v5 = (IUnknown *)*((_QWORD *)this + 26);
      ppvOut = 0LL;
      IUnknown_QueryService(v5, (const GUID *const)&SID_STopWindow, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut);
      if ( ppvOut )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
      v6 = hWnd;
      EnableWindow(hWnd, 0);
      v7 = *((_QWORD *)this + 35);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v2 = SHFileOperationEx(6u, v7, *((const struct _GUID **)this + 29), 0LL, 0x40u, v6, 0LL);
      if ( v2 >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 56LL))(v7, &v12) >= 0
        && v12 > 0x64
        && IUnknown_QueryService(
             *((IUnknown **)this + 26),
             &IID_IFolderView,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             (void **)&hWnd) >= 0 )
      {
        if ( SHGetIDListFromObject((IUnknown *)hWnd, &ppidl) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      EnableWindow(v6, 1);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else if ( *((_QWORD *)this + 36) )
    {
      v2 = PSApplyPropertiesToPropertyStore();
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 29);
    if ( v4 )
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &PreviewPane_CommitChange_Stop);
  return (unsigned int)v2;
}
