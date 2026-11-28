/*
 * XREFs of ?Exit@CDUIViewFrame@@UEAAJXZ @ 0x1802D88F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Exit(CDUIViewFrame *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 96LL))(*((_QWORD *)this + 24));
  else
    return 2147500037LL;
}
