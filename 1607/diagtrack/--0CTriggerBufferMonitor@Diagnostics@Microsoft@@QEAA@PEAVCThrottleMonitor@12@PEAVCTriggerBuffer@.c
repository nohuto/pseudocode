/*
 * XREFs of ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x18003D4B0
 * Callers:
 *     ??$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTriggerBuffer@23@@std@@YA?AV?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVCThrottleMonitor@Diagnostics@Microsoft@@$$QEBQEAVCTriggerBuffer@34@@Z @ 0x18004F9C8 (--$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTri.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180039DE4 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEBEX@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0@Z @ 0x180039EC8 (--$-0PEBEX@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@XZ @ 0x18003C9F8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits.c)
 *     ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18003D40C (-UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ??$_Construct@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003D89C (--$_Construct@PEBE@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::CTriggerBufferMonitor *__fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2,
        struct Microsoft::Diagnostics::CTriggerBuffer *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // r8
  char *v9; // rax
  char *v10; // rax
  _QWORD *v11; // rax
  _QWORD v13[3]; // [rsp+48h] [rbp-C0h] BYREF
  char v14[32]; // [rsp+60h] [rbp-A8h] BYREF
  char v15[32]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-58h]
  _QWORD v18[4]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v19[4]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v20[4]; // [rsp+100h] [rbp-8h] BYREF

  v13[1] = -2LL;
  v13[2] = this;
  std::recursive_mutex::recursive_mutex(this);
  v13[0] = (char *)this + 80;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buyheadnode(
                             v7,
                             v6,
                             v8);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  std::wstring::wstring((char *)v18, (char *)L"EnableWatsonThrottleEvent");
  std::wstring::wstring((char *)&v16, (char *)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v13[0]) = 0;
  v9 = std::wstring::wstring(v14, (char *)L"EnableWatsonThrottleEvent");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (_DWORD)this + 176,
    (unsigned int)v13,
    (unsigned int)&v16,
    (unsigned int)v18,
    (__int64)v9,
    0,
    0);
  std::wstring::_Tidy(&v16, 1, 0LL);
  std::wstring::_Tidy(v18, 1, 0LL);
  std::wstring::wstring((char *)v20, (char *)L"ThrottleEventThresholdPercentage");
  std::wstring::wstring((char *)v19, (char *)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v13[0]) = 20;
  v10 = std::wstring::wstring(v15, (char *)L"ThrottleEventThresholdPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (_DWORD)this + 320,
    (unsigned int)v13,
    (unsigned int)v19,
    (unsigned int)v20,
    (__int64)v10,
    0,
    0);
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v20, 1, 0LL);
  v11 = (_QWORD *)std::vector<unsigned char>::vector<unsigned char>(
                    (__int64)&v16,
                    Microsoft::Diagnostics::CTriggerBufferMonitor::k_defaultThresholds,
                    byte_18014C987);
  std::vector<unsigned char>::operator=((_QWORD *)this + 13, v11);
  std::vector<unsigned char>::_Tidy((__int64)&v16);
  v16 = 0LL;
  v17 = 0LL;
  std::vector<unsigned __int64>::_Construct<unsigned char const *>(
    &v16,
    Microsoft::Diagnostics::CTriggerBufferMonitor::k_defaultThresholds,
    byte_18014C987);
  if ( (__int128 *)((char *)this + 128) != &v16 )
  {
    std::vector<unsigned __int64>::_Tidy((char *)this + 128);
    *((_OWORD *)this + 8) = v16;
    *((_QWORD *)this + 18) = v17;
    v16 = 0LL;
    v17 = 0LL;
  }
  std::vector<unsigned __int64>::_Tidy(&v16);
  Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateTriggerLimits((unsigned __int8 **)this, -1);
  return this;
}
