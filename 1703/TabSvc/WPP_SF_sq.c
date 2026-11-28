/*
 * XREFs of WPP_SF_sq @ 0x180018BB4
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sq(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
           a2,
           "PENSERVICE_CServiceModule::ServiceMainBegin",
           44LL,
           (__int64 *)va);
}
