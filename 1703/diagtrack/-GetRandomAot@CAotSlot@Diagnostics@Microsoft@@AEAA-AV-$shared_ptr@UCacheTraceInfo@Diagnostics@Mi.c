/*
 * XREFs of ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B3CC
 * Callers:
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014B910 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C8CC (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801325F0 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$emplace_back@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1801451BC (--$emplace_back@AEBV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180145884 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::CAotSlot::GetRandomAot(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r12
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  char *v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 RandomULL; // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  const GUID *v15; // r8
  const GUID *v16; // r9
  std::_Ref_count_base **v17; // rbx
  bool v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh]
  void *v21[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v23; // [rsp+58h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  __int64 *v25; // [rsp+68h] [rbp-A0h]
  _BYTE v26[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  bool *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  __int64 v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF

  v24 = -2LL;
  v25 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  v20 = 1;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  v4 = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 840);
  v19 = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % 0x64uLL < v4;
  v5 = *(unsigned int *)(a1 + 600);
  v6 = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % v5;
  v23 = v6;
  v7 = 0LL;
  v8 = *(_QWORD **)(a1 + 224);
  v9 = v8;
  while ( 1 )
  {
    v8 = (_QWORD *)*v8;
    v10 = (char *)v21[0];
    if ( v8 == v9 )
      break;
    if ( v7 == v6 )
    {
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2, v8 + 3);
      if ( !v19 || *(_BYTE *)(v8[3] + 64LL) )
        goto LABEL_16;
    }
    if ( *(_BYTE *)(v8[3] + 64LL) )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        (__int64)v21,
        (__int64)(v8 + 3));
    ++v7;
    v6 = v23;
  }
  if ( v21[0] == v21[1] )
  {
    if ( (unsigned int)hProvider <= 4 )
      goto LABEL_19;
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1A24, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v11 = ((char *)v21[1] - (char *)v21[0]) >> 4;
    RandomULL = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL();
    if ( v11 <= RandomULL % v11 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2, (__int64 *)&v10[16 * (RandomULL % v11)]);
  }
LABEL_16:
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v27 = *a2;
    v28 = 16LL;
    v29 = v27 + 40;
    v30 = 8LL;
    v31 = &v19;
    v32 = 1LL;
    v33 = v27 + 64;
    v34 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1A5C, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)v26);
  }
LABEL_19:
  if ( v10 )
  {
    if ( v10 != v21[1] )
    {
      v17 = (std::_Ref_count_base **)(v10 + 8);
      do
      {
        if ( *v17 )
          std::_Ref_count_base::_Decref(*v17);
        v17 += 2;
      }
      while ( v17 - 1 != v21[1] );
    }
    std::_Deallocate(v10, (v22 - (__int64)v10) >> 4, 0x10uLL);
  }
  return a2;
}
