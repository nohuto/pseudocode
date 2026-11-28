/*
 * XREFs of ?IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800D5290
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovUploader::IsCostDeferredDataOldEnoughToGoOverCosted(
        Microsoft::Diagnostics::CAsimovUploader *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  char v4; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  v3 = 10000LL * (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 120);
  v4 = 0;
  if ( !a2 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= a2 )
    return abs64(*(_QWORD *)&SystemTimeAsFileTime - a2) >= v3;
  return v4;
}
