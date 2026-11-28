/*
 * XREFs of ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18004458C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180043460 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087B30 (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180087EF0 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180087F60 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(__int64 *a1, __int64 *a2, char a3, char a4)
{
  __int64 v6; // r14
  volatile signed __int32 *v7; // rdi
  Microsoft::Diagnostics::CETWTrigger *v8; // rax
  __int64 *v9; // rbx
  bool v10; // r15
  volatile signed __int32 *v11; // rax
  __int64 v12; // rdx
  Microsoft::Diagnostics::CETWTrigger *v13; // rbx
  _QWORD *v14; // r14
  const struct _GUID *(__fastcall *v15)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rdi
  const struct _GUID *ProviderId; // rax
  std::_Ref_count_base *v17; // rdi
  bool (__fastcall *v18)(Microsoft::Diagnostics::ITrigger *__hidden); // rdi
  bool IsDefaultTelemetry; // al
  Microsoft::Diagnostics::CETWTrigger *v20; // rbx
  _QWORD *v21; // rsi
  const struct _GUID *(__fastcall *v22)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rdi
  const struct _GUID *v23; // rax
  char v24; // bl
  std::_Ref_count_base *v25; // rdi
  __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v27; // [rsp+30h] [rbp-40h]
  Microsoft::Diagnostics::CETWTrigger *v28[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v30; // [rsp+50h] [rbp-20h]
  __int64 v31; // [rsp+58h] [rbp-18h] BYREF
  std::_Ref_count_base *v32; // [rsp+60h] [rbp-10h]
  __int64 *v33; // [rsp+A0h] [rbp+30h] BYREF

  v33 = a1;
  if ( a4 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)&xmmword_180176D00 + 1) + 96LL);
    v7 = (volatile signed __int32 *)a2[1];
    v8 = (Microsoft::Diagnostics::CETWTrigger *)*a2;
    if ( v7 )
      _InterlockedIncrement(v7 + 2);
    v28[1] = (Microsoft::Diagnostics::CETWTrigger *)v7;
    v28[0] = v8;
    v9 = *(__int64 **)(v6 + 384);
    std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::lower_bound(
      (__int64 **)(v6 + 384),
      &v33,
      v28);
    v10 = v33 != v9;
    if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v7);
    }
    if ( v10 )
    {
      v11 = (volatile signed __int32 *)a2[1];
      v12 = *a2;
      if ( v11 )
        _InterlockedIncrement(v11 + 2);
      v27 = (std::_Ref_count_base *)v11;
      v26 = v12;
      Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(v6, &v26);
      if ( v27 && _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 2, 0xFFFFFFFF) == 1 )
      {
        v25 = v27;
        (**(void (__fastcall ***)(std::_Ref_count_base *))v27)(v27);
        std::_Ref_count_base::_Decwref(v25);
      }
    }
    v13 = (Microsoft::Diagnostics::CETWTrigger *)*a2;
    v14 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v29, a2);
    v15 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)v13 + 176LL);
    if ( v15 == Microsoft::Diagnostics::CETWTrigger::GetProviderId )
      ProviderId = Microsoft::Diagnostics::CETWTrigger::GetProviderId(v13);
    else
      ProviderId = v15(v13);
    Microsoft::Diagnostics::CTriggerBuffer::AddTrigger((char *)qword_180176CB0 + 120, v14, ProviderId);
    v17 = v30;
    if ( v30 && _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v17)(v17);
      std::_Ref_count_base::_Decwref(v17);
    }
  }
  if ( a3
    || ((v18 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)*a2 + 104LL),
         v18 != Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry)
      ? (IsDefaultTelemetry = v18((Microsoft::Diagnostics::ITrigger *)*a2))
      : (IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry((Microsoft::Diagnostics::ITrigger *)*a2)),
        IsDefaultTelemetry) )
  {
    v20 = (Microsoft::Diagnostics::CETWTrigger *)*a2;
    v21 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v31, a2);
    v22 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)v20 + 176LL);
    if ( v22 == Microsoft::Diagnostics::CETWTrigger::GetProviderId )
      v23 = Microsoft::Diagnostics::CETWTrigger::GetProviderId(v20);
    else
      v23 = v22(v20);
    v24 = Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(qword_180176CB0, v21, v23);
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    if ( !v24 )
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(xmmword_180176D20);
  }
}
