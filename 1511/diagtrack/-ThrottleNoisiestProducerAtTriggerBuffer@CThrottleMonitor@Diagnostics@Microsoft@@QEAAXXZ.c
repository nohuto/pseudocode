/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3298
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180029730 (--4-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?0$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAPEAX@Z @ 0x1800298D4 (--$-0$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$pair@U_GUID@@V-$share.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleNoisiestProducerAtTriggerBuffer(__int64 **this)
{
  bool IsTestHookEnabled; // bl
  unsigned __int64 v3; // r12
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rax
  std::_Ref_count_base *v7; // rsi
  void *(__fastcall *v8)(__int64); // r15
  __int64 *v9; // rax
  __int64 *i; // rax
  std::_Ref_count_base *v11; // rdi
  Microsoft::Diagnostics::CThrottleMonitor *v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r9
  _QWORD *v16; // r8
  int v17; // eax
  unsigned __int64 v18; // rcx
  std::_Ref_count_base *v19; // rbx
  void *(__fastcall *v20)(__int64); // rdi
  int v21; // [rsp+30h] [rbp-A1h]
  int v22; // [rsp+60h] [rbp-71h]
  std::_Ref_count_base *v23[2]; // [rsp+68h] [rbp-69h] BYREF
  Microsoft::Diagnostics::CThrottleMonitor *v24; // [rsp+78h] [rbp-59h]
  __int64 v25; // [rsp+80h] [rbp-51h] BYREF
  std::_Ref_count_base *v26; // [rsp+88h] [rbp-49h]
  __int64 v27; // [rsp+90h] [rbp-41h]
  void *v28[4]; // [rsp+98h] [rbp-39h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-9h] BYREF
  std::_Ref_count_base *v31; // [rsp+D0h] [rbp-1h]
  void *Src[4]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v27 = -2LL;
  v24 = (Microsoft::Diagnostics::CThrottleMonitor *)this;
  std::wstring::wstring(Src, (void **)L"DisableProducerThrottling");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)Src);
  std::wstring::_Tidy(Src, 1, 0LL);
  if ( !IsTestHookEnabled )
  {
    *(_OWORD *)v23 = 0LL;
    v3 = 0LL;
    v4 = this[662];
    v5 = (__int64 *)*v4;
    while ( v5 != v4 )
    {
      std::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        &v29,
        (_OWORD *)v5 + 2);
      if ( *(_BYTE *)(v30 + 48) )
      {
        v6 = *(unsigned int *)(v30 + 52);
        if ( v6 > v3 )
        {
          v3 = (unsigned int)v6;
          std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=((__int64 *)v23, (__int64)&v30);
        }
      }
      if ( v31 && _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 2, 0xFFFFFFFF) == 1 )
      {
        v7 = v31;
        v8 = **(void *(__fastcall ***)(__int64))v31;
        if ( v8 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
          std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v31);
        else
          v8((__int64)v31);
        std::_Ref_count_base::_Decwref(v7);
      }
      if ( !*((_BYTE *)v5 + 25) )
      {
        v9 = (__int64 *)v5[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
    }
    v11 = v23[0];
    v12 = v24;
    if ( v23[0] )
    {
      std::wstring::wstring(v28, (void **)L"<n/a>");
      if ( !*((_BYTE *)v11 + 8) )
      {
        v13 = std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
                &v25,
                (__int64 *)v23);
        std::wstring::operator=((__int64)v28, *v13 + 104LL);
        if ( v26 )
          std::_Ref_count_base::_Decref(v26, v14);
      }
      v15 = v28;
      if ( v28[3] >= (void *)8 )
        v15 = (void **)v28[0];
      v16 = (_QWORD *)((char *)v11 + 16);
      if ( *((_QWORD *)v11 + 5) >= 8uLL )
        v16 = (_QWORD *)*v16;
      v22 = *((_DWORD *)v12 + 1328);
      v21 = 1;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)&GUID_NULL,
        (unsigned __int8 *)&GUID_NULL,
        0xBu,
        600,
        0LL,
        v21,
        L"Throttled noisiest producer at Trigger Buffer. %s, TLG Name: %s, Hit: %llu, Th: %llu, Bff Size: %u",
        v16,
        v15,
        v3,
        *(_QWORD *)(*((_QWORD *)v12 + 668) + 8LL * *((unsigned __int16 *)v12 + 2684)),
        v22);
      v17 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v11 + 32LL))(v11);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x297,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
          (const char *)(unsigned int)v17);
      v18 = *((unsigned __int16 *)v12 + 2684);
      if ( v18 < ((__int64)(*((_QWORD *)v12 + 669) - *((_QWORD *)v12 + 668)) >> 3) - 1 )
        *((_WORD *)v12 + 2684) = v18 + 1;
      std::wstring::_Tidy(v28, 1, 0LL);
    }
    if ( v23[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v23[1] + 2, 0xFFFFFFFF) == 1 )
    {
      v19 = v23[1];
      v20 = **(void *(__fastcall ***)(__int64))v23[1];
      if ( v20 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v23[1]);
      else
        v20((__int64)v23[1]);
      std::_Ref_count_base::_Decwref(v19);
    }
  }
}
