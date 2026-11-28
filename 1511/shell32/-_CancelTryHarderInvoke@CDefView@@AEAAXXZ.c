/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18008420C
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180082B04 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1802AE430 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 1024);
  v2 = *((_QWORD *)this + 128);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 72LL))(*((_QWORD *)this + 128));
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
