/*
 * XREFs of WPP_SF_sL @ 0x180021E30
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180001750 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sL(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
           92LL,
           "PENSERVICE_CServiceModule::HandlerEx",
           37LL,
           (__int64 *)va);
}
