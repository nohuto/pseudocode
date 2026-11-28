/*
 * XREFs of ?Reset@CEnumNewItemSubCommands@@UEAAJXZ @ 0x1804B1CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Reset(CEnumNewItemSubCommands *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL))(*((_QWORD *)this + 2));
  else
    return 2147500037LL;
}
