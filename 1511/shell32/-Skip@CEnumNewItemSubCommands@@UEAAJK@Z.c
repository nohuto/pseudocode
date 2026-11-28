/*
 * XREFs of ?Skip@CEnumNewItemSubCommands@@UEAAJK@Z @ 0x1804B1D00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Skip(CEnumNewItemSubCommands *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 2), a2);
  else
    return 2147500037LL;
}
