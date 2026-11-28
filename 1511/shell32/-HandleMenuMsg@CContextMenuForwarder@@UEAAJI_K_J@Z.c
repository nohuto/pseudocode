/*
 * XREFs of ?HandleMenuMsg@CContextMenuForwarder@@UEAAJI_K_J@Z @ 0x180384060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::HandleMenuMsg(
        CContextMenuForwarder *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 11);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 48LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4);
  else
    return 2147500037LL;
}
