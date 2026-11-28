/*
 * XREFs of ?Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ @ 0x18014C8D4
 * Callers:
 *     ??$?0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x18014B758 (--$-0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x18014B898 (--$-0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18027B524 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 * Callees:
 *     ?Create@RunDialogLoggingTelemetry@@IEAAXXZ @ 0x18014C97C (-Create@RunDialogLoggingTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

struct RunDialogLoggingTelemetry *RunDialogLoggingTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`RunDialogLoggingTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RunDialogLoggingTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`RunDialogLoggingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`RunDialogLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D250;
    qword_18070D250[0] = &DefaultAssocTelemetry::`vftable';
    RunDialogLoggingTelemetry::Create((RunDialogLoggingTelemetry *)qword_18070D250);
    InitOnceComplete(&`RunDialogLoggingTelemetry::Instance'::`2'::wrapper, 0, qword_18070D250);
  }
  return (struct RunDialogLoggingTelemetry *)Context;
}
