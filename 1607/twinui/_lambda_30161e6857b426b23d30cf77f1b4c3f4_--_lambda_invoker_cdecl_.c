/*
 * XREFs of _lambda_30161e6857b426b23d30cf77f1b4c3f4_::_lambda_invoker_cdecl_ @ 0x1803FD610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ??$CortanaDidntOpenInSpecifiedTime@KI@StartWindowTelemetry@@SAX$$QEAK$$QEAI@Z @ 0x1803FD80C (--$CortanaDidntOpenInSpecifiedTime@KI@StartWindowTelemetry@@SAX$$QEAK$$QEAI@Z.c)
 */

void __fastcall lambda_30161e6857b426b23d30cf77f1b4c3f4_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        struct IUnknown *a2,
        PTP_TIMER a3)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v6 = (int)a2[7].__vftable;
  v7 = 1000 * HIDWORD(a2[7].__vftable);
  StartWindowTelemetry::CortanaDidntOpenInSpecifiedTime<unsigned long,unsigned int>(&v7, &v6, a3);
  v4 = ExperienceManagerUtils::PostToUIThread(0LL, a2, 4LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x481,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v4);
}
