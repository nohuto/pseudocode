/*
 * XREFs of ?_OnAddRemovePrograms@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180274B20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _OnAddRemovePrograms(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = SHGetKnownFolderIDList(&FOLDERID_ChangeRemovePrograms, 0, 0LL, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
