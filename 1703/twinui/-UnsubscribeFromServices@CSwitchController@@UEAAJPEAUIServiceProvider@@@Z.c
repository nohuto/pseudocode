/*
 * XREFs of ?UnsubscribeFromServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801B5FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::UnsubscribeFromServices(
        CSwitchController *this,
        IServiceProvider *pServiceProvider)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)&this->gap50;
  if ( v3 )
  {
    *(_QWORD *)&this->gap50 = 0LL;
    (*(void (__fastcall **)(__int64, IServiceProvider *))(*(_QWORD *)v3 + 16LL))(v3, pServiceProvider);
  }
  return 0LL;
}
