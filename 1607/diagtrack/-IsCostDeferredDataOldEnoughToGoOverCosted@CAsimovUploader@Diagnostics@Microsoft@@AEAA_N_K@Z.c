/*
 * XREFs of ?IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180086DE0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovUploader::IsCostDeferredDataOldEnoughToGoOverCosted(
        Microsoft::Diagnostics::CAsimovUploader *this,
        unsigned __int64 a2)
{
  char v3; // bl
  unsigned __int64 v4; // rsi
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 10000LL * *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 88);
  if ( !a2 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= a2 )
    return abs64(*(_QWORD *)&SystemTimeAsFileTime - a2) >= v4;
  return v3;
}
