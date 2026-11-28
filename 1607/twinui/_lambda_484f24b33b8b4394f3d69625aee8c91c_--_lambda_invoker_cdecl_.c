/*
 * XREFs of _lambda_484f24b33b8b4394f3d69625aee8c91c_::_lambda_invoker_cdecl_ @ 0x1803FD680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ??$StartDidntOpenInSpecifiedTime@KI@StartWindowTelemetry@@SAX$$QEAK$$QEAI@Z @ 0x1803FDD5C (--$StartDidntOpenInSpecifiedTime@KI@StartWindowTelemetry@@SAX$$QEAK$$QEAI@Z.c)
 */

void __fastcall lambda_484f24b33b8b4394f3d69625aee8c91c_::_lambda_invoker_cdecl_(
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
  StartWindowTelemetry::StartDidntOpenInSpecifiedTime<unsigned long,unsigned int>(&v7, &v6, a3);
  v4 = ExperienceManagerUtils::PostToUIThread(0LL, a2, 2LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x413,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v4);
}
