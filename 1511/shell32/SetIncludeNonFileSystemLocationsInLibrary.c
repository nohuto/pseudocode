/*
 * XREFs of SetIncludeNonFileSystemLocationsInLibrary @ 0x1804FF344
 * Callers:
 *     WrapLocationWithLibraryDescription @ 0x1804FF544 (WrapLocationWithLibraryDescription.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetIncludeNonFileSystemLocationsInLibrary(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int v1; // esi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (**a1)(a1, &GUID_86187c37_e662_4d1e_a122_7478676d7e6e, &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 88LL))(v3, 4LL, 4LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
