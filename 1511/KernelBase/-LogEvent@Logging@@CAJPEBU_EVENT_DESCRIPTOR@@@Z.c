/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004954 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18002D988 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18002DA34 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18002E070 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E340 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ReadStateContainerValue @ 0x18002EC70 (ReadStateContainerValue.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18002EDA8 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002EE5C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002F0A0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002F544 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ReadStateAtomValue @ 0x18002FB40 (ReadStateAtomValue.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002FC38 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18003027C (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180030530 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180032D08 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18005FDD0 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     WriteStateAtomValue @ 0x180068470 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180069E40 (WriteStateContainerValue.c)
 *     DeleteStateContainerValue @ 0x18006ABF0 (DeleteStateContainerValue.c)
 *     ?Create@?$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemFetcher@@0PEAIPEA_NPEAPEAV1@@Z @ 0x18006B800 (-Create@-$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemF.c)
 *     CreateStateAtom @ 0x18006BCD0 (CreateStateAtom.c)
 *     CommitStateAtom @ 0x1800B6EC0 (CommitStateAtom.c)
 *     DeleteStateAtomValue @ 0x1800B6F60 (DeleteStateAtomValue.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B7750 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B830C (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x18005A0C8 (-Initialize@Logging@@CAJXZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  ULONG v2; // ebx
  REGHANDLE v3; // rcx

  v2 = 0;
  RtlAcquireSRWLockShared(&Logging::lock);
  v3 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v2 = Logging::Initialize();
    if ( v2 )
      return v2;
    RtlAcquireSRWLockShared(&Logging::lock);
    v3 = Logging::eventRegisteredHandle;
    if ( !Logging::eventRegisteredHandle )
    {
      RtlReleaseSRWLockShared(&Logging::lock);
      return 1359;
    }
  }
  if ( EtwEventEnabled(v3, EventDescriptor) )
    v2 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL);
  RtlReleaseSRWLockShared(&Logging::lock);
  return v2;
}
