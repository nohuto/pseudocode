/*
 * XREFs of ?EnumAdvise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x1804BB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumAdvise(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  unsigned int v5; // edx

  if ( a1 )
    v3 = a1 - 264;
  else
    v3 = 0LL;
  v4 = *(_QWORD *)(v3 + 88);
  v5 = -2147467259;
  if ( v4 )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a2);
  return v5;
}
