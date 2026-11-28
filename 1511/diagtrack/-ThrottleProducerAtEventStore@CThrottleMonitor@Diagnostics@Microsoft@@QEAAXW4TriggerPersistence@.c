/*
 * XREFs of ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028434 (--4-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18004305C (-IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800C2D50 (--0-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ?GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2E24 (-GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIForwarder@Dia.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleProducerAtEventStore(
        Microsoft::Diagnostics::CThrottleMonitor *a1,
        char a2)
{
  __int64 v3; // r13
  unsigned int v4; // r15d
  const struct _GUID **v5; // rdi
  const struct _GUID *v6; // rbx
  _DWORD *v7; // rsi
  unsigned int v8; // ecx
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  __int64 *ProducerFromGuid; // rax
  std::_Ref_count_base *v12; // rsi
  void *(__fastcall *v13)(__int64); // r14
  const struct _GUID *v14; // rax
  const struct _GUID *i; // rax
  __int64 v16; // rdi
  __int64 v17; // r13
  _QWORD *v18; // rax
  __int64 v19; // rdx
  void **v20; // r9
  _QWORD *v21; // r8
  int v22; // eax
  std::_Ref_count_base *v23; // rbx
  void *(__fastcall *v24)(__int64); // rdi
  __int64 v26; // [rsp+70h] [rbp-41h] BYREF
  std::_Ref_count_base *v27; // [rsp+78h] [rbp-39h]
  __int64 v28; // [rsp+80h] [rbp-31h]
  __int64 v29; // [rsp+88h] [rbp-29h] BYREF
  std::_Ref_count_base *v30; // [rsp+90h] [rbp-21h]
  __int64 v31; // [rsp+98h] [rbp-19h] BYREF
  std::_Ref_count_base *v32; // [rsp+A0h] [rbp-11h]
  __int64 v33; // [rsp+A8h] [rbp-9h]
  void *Src[4]; // [rsp+B0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v33 = -2LL;
  v3 = 2616LL * a2;
  v28 = v3;
  v4 = *(_DWORD *)((char *)a1 + v3 + 2628);
  std::shared_ptr<Microsoft::Diagnostics::IForwarder>::shared_ptr<Microsoft::Diagnostics::IForwarder>(&v26);
  v5 = *(const struct _GUID ***)((char *)a1 + v3 + 2632);
  v6 = *v5;
  while ( v6 != (const struct _GUID *)v5 )
  {
    v7 = *(_DWORD **)&v6[3].Data1;
    v8 = 0;
    v9 = v7;
    do
      v8 += *v9++;
    while ( v9 != v7 + 6 );
    if ( v8 >= v4 && Microsoft::Diagnostics::CThrottleMonitor::IsProducerEnabled(a1, v6 + 2) )
    {
      v4 = 0;
      v10 = v7 + 6;
      while ( v7 != v10 )
        v4 += *v7++;
      ProducerFromGuid = Microsoft::Diagnostics::CThrottleMonitor::GetProducerFromGuid((__int64)a1, &v29, &v6[2]);
      std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=(&v26, ProducerFromGuid);
      v12 = v30;
      if ( v30 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 2, 0xFFFFFFFF) == 1 )
        {
          v13 = **(void *(__fastcall ***)(__int64))v12;
          if ( v13 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v12);
          else
            v13((__int64)v12);
          std::_Ref_count_base::_Decwref(v12);
        }
      }
    }
    if ( !v6[1].Data4[1] )
    {
      v14 = *(const struct _GUID **)&v6[1].Data1;
      if ( v14[1].Data4[1] )
      {
        for ( i = *(const struct _GUID **)v6->Data4;
              !i[1].Data4[1] && v6 == *(const struct _GUID **)&i[1].Data1;
              i = *(const struct _GUID **)i->Data4 )
        {
          v6 = i;
        }
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v14;
          v14 = *(const struct _GUID **)&v14->Data1;
        }
        while ( !v14[1].Data4[1] );
      }
    }
  }
  v16 = v26;
  v17 = v28;
  if ( v26 )
  {
    std::wstring::wstring(Src, (void **)L"<n/a>");
    if ( !*(_BYTE *)(v16 + 8) )
    {
      v18 = std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
              &v31,
              &v26);
      std::wstring::operator=((__int64)Src, *v18 + 104LL);
      if ( v32 )
        std::_Ref_count_base::_Decref(v32, v19);
    }
    v20 = Src;
    if ( Src[3] >= (void *)8 )
      v20 = (void **)Src[0];
    v21 = (_QWORD *)(v16 + 16);
    if ( *(_QWORD *)(v16 + 40) >= 8uLL )
      v21 = (_QWORD *)*v21;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (unsigned __int8 *)&GUID_NULL,
      (unsigned __int8 *)&GUID_NULL,
      0xBu,
      2000,
      0LL,
      1,
      L"Throttled noisiest producer at Event Store. %s, TLG Name: %s, Hit count in WL: %llu, Th: %f%, Persistence: %d",
      v21,
      v20,
      v4,
      *(_QWORD *)(*(_QWORD *)((char *)a1 + v17 + 2648) + 8LL * *(unsigned __int16 *)((char *)a1 + v17 + 2672)),
      a2);
    v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x194,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
        (const char *)(unsigned int)v22);
    std::wstring::_Tidy(Src, 1, 0LL);
  }
  if ( v27 && _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 2, 0xFFFFFFFF) == 1 )
  {
    v23 = v27;
    v24 = **(void *(__fastcall ***)(__int64))v27;
    if ( v24 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v27);
    else
      v24((__int64)v27);
    std::_Ref_count_base::_Decwref(v23);
  }
}
