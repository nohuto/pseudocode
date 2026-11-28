/*
 * XREFs of ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006B50 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?Attach@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180007BF0 (-Attach@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180012208 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180013854 (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001F744 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006D560 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BE440 (--1-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800BF4D4 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 *     ??1?$HandleT@UChangeNotificationTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C00BC (--1-$HandleT@UChangeNotificationTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$HandleT@UProcessTraceHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800DB150 (--1-$HandleT@UProcessTraceHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6208 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F9E10 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(
        __int64 a1)
{
  int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) != -1LL )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x18009C63ALL);
    }
    *(_QWORD *)(a1 + 8) = -1LL;
  }
}
