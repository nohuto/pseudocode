/*
 * XREFs of ?s_ObjectSignaledHandler@CCrashDetector@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1801A4430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrashDetector::s_ObjectSignaledHandler(
        _TP_CALLBACK_INSTANCE *__formal,
        _QWORD *pvContext,
        _TP_WAIT *a3,
        int result)
{
  if ( !result )
  {
    if ( *pvContext )
      (*(void (__fastcall **)(_QWORD, _QWORD *, _TP_WAIT *))(*(_QWORD *)*pvContext + 8LL))(*pvContext, pvContext, a3);
  }
}
