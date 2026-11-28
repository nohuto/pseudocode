/*
 * XREFs of SHDestroyPropSheetExtArray @ 0x180288610
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x180288470 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __stdcall SHDestroyPropSheetExtArray(HPSXA hpsxa)
{
  __int64 i; // rbp

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)hpsxa; i = (unsigned int)(i + 1) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)hpsxa + i + 1) + 16LL))(*((_QWORD *)hpsxa + i + 1));
  LocalFree(hpsxa);
}
