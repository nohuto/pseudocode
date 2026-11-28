/*
 * XREFs of ?PopulateTelemetryEventMessageData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@@Z @ 0x1801253E4
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180081EC4 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateTelemetryEventMessageData(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        struct Microsoft::Diagnostics::AgentTelemetryEventMessage *a2)
{
  __int64 *CachedGroupInfo; // rax
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  char v9; // cl
  char v10; // dl
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-10h]

  *((_BYTE *)this + 45) = *(_BYTE *)a2;
  *((_BYTE *)this + 44) = *((_BYTE *)a2 + 1);
  *((_BYTE *)this + 46) = *((_BYTE *)a2 + 2);
  *((_QWORD *)this + 59) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 69) = *((_QWORD *)a2 + 2);
  CachedGroupInfo = (__int64 *)Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                 (__int64)xmmword_18026EA80,
                                 v12,
                                 (__int128 *)((char *)a2 + 24));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v11,
    CachedGroupInfo);
  v6 = v5[1];
  v5[1] = *((_QWORD *)this + 67);
  *((_QWORD *)this + 67) = v6;
  v7 = *v5;
  *v5 = *((_QWORD *)this + 66);
  v8 = v11[1];
  *((_QWORD *)this + 66) = v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  *((_BYTE *)this + 481) = *((_BYTE *)a2 + 56);
  *((_DWORD *)this + 130) = *((_DWORD *)a2 + 15);
  *((_BYTE *)this + 324) ^= (*((_BYTE *)a2 + 65) ^ *((_BYTE *)this + 324)) & 1;
  v9 = *((_BYTE *)this + 324) ^ (*((_BYTE *)a2 + 65) ^ *((_BYTE *)this + 324)) & 2;
  *((_BYTE *)this + 324) = v9;
  v10 = v9 ^ (v9 ^ (8 * *((_BYTE *)a2 + 65))) & 0x20;
  *((_BYTE *)this + 324) = v10;
  *((_BYTE *)this + 324) = v10 ^ (v10 ^ (8 * *((_BYTE *)a2 + 65))) & 0x40;
  *((_BYTE *)this + 47) = *((_BYTE *)a2 + 64);
}
