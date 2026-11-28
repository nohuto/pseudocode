/*
 * XREFs of ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180449178
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1804490CC (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_CanSourceTransferHIDA(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)DataObj_GetIDList((__int64)a2, 0, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( SHBindToFolderIDListParent(0LL, pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             0LL,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v6) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v2;
}
