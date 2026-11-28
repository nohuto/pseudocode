/*
 * XREFs of SetDefaultShellPath @ 0x18013642C
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180133D60 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802ED380 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CreateItemFromUserInput @ 0x1804FDC0C (CreateItemFromUserInput.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetDefaultShellPath(__int64 a1)
{
  int v2; // edi
  int *v3; // rsi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &c_idlDesktop);
  v2 = 0;
  v3 = (int *)&unk_180641750;
  do
  {
    if ( SHGetSpecialFolderLocation(0LL, *v3, &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a1 + 88LL))(a1, ppidl);
      CoTaskMemFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( (unsigned __int64)v2 < 3 );
  return 0LL;
}
