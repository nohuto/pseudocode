/*
 * XREFs of ?GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18000E260
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801464E8 (-GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall Microsoft::Diagnostics::CAotSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::CAotSlot *this)
{
  unsigned __int64 v2; // rbx
  int v3; // eax
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v6; // rbx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned __int64 v10; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 *v11; // [rsp+40h] [rbp-21h] BYREF
  __int64 v12; // [rsp+48h] [rbp-19h] BYREF
  char v13; // [rsp+50h] [rbp-11h]
  _Mtx_t v14; // [rsp+58h] [rbp-9h] BYREF
  char v15; // [rsp+60h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  char pData[32]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+90h] [rbp+2Fh]
  int v19; // [rsp+98h] [rbp+37h]
  int v20; // [rsp+9Ch] [rbp+3Bh]

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  v10 = 0LL;
  v11 = &v10;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v12, &v11);
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && (TraceUtcRuntimeFiletime = Microsoft::Diagnostics::CTraceSlot::GetTraceUtcRuntimeFiletime(this),
        v6 = 10000000LL * (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 616),
        TraceUtcRuntimeFiletime < v6) )
  {
    v2 = v6 - TraceUtcRuntimeFiletime;
    v10 = v2;
  }
  else
  {
    v2 = v10;
  }
  if ( hProvider > 4u && v13 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v18 = v12;
    v19 = 8;
    v20 = 0;
    TlgWrite(v7, &unk_1801D1C77, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v15 )
  {
    v3 = _Mtx_unlock(v14);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  return v2;
}
