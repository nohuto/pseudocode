/*
 * XREFs of _InvokeCommandOnChildIDs @ 0x1804F8E74
 * Callers:
 *     SHInvokeCommandOnDataObject @ 0x1804F8898 (SHInvokeCommandOnDataObject.c)
 *     SHInvokeCommandOnItem @ 0x1804F89C4 (SHInvokeCommandOnItem.c)
 *     SHInvokeCommandOnPidl @ 0x1804F8A6C (SHInvokeCommandOnPidl.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall InvokeCommandOnChildIDs(LPCWSTR pszPath, DWORD dwAttrb, __int64 a3, __int64 a4, unsigned int a5)
{
  int v7; // esi
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR, _QWORD, __int64, GUID *, _QWORD, __int64 *))(*(_QWORD *)a3 + 80LL))(
         a3,
         pszPath,
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = SHInvokeCommandOnContextMenuEx(pszPath, dwAttrb);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
