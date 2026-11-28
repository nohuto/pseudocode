/*
 * XREFs of ?_OnViewWindowActive@CDefView@@AEAAJXZ @ 0x180088D18
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180087410 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_OnViewWindowActive(CDefView **this)
{
  CDefView *v1; // rdi
  CDefView *v2; // rsi

  v1 = (CDefView *)this;
  v2 = this[69];
  if ( this[65] )
    v1 = this[65];
  if ( v2 )
    return (*(__int64 (__fastcall **)(CDefView *, CDefView *))(*(_QWORD *)v2 + 128LL))(this[69], v1);
  else
    return 2147500037LL;
}
