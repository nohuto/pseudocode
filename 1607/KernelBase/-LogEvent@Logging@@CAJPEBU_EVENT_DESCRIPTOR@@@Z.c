/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004D7C (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18000CF40 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     WriteStateAtomValue @ 0x18000F1E0 (WriteStateAtomValue.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000FCDC (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010170 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ReadStateAtomValue @ 0x1800114F0 (ReadStateAtomValue.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180011658 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ReadStateContainerValue @ 0x180011710 (ReadStateContainerValue.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180011920 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800119D8 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180011C04 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18001206C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180012478 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180012A8C (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800155A0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     WriteStateContainerValue @ 0x18006AEC0 (WriteStateContainerValue.c)
 *     ?Create@?$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemFetcher@@0PEAIPEA_NPEAPEAV1@@Z @ 0x18006CBA8 (-Create@-$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemF.c)
 *     CreateStateAtom @ 0x18006D0F0 (CreateStateAtom.c)
 *     DeleteStateAtomValue @ 0x180070470 (DeleteStateAtomValue.c)
 *     DeleteStateContainerValue @ 0x180072050 (DeleteStateContainerValue.c)
 *     CommitStateAtom @ 0x1800B5A40 (CommitStateAtom.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800B7144 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B743C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B7FEC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x18005F1A8 (-Initialize@Logging@@CAJXZ.c)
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
