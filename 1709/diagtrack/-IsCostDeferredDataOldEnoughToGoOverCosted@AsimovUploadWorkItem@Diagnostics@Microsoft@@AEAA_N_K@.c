/*
 * XREFs of ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180058DE4
 * Callers:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180058CE8 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2)
{
  unsigned int v3; // eax
  unsigned __int64 v4; // rsi
  char v5; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)xmmword_18026EAF8 + 1544);
  v4 = 10000LL * v3;
  v5 = 0;
  if ( !a2 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= a2 )
    return abs64(*(_QWORD *)&SystemTimeAsFileTime - a2) >= v4;
  return v5;
}
