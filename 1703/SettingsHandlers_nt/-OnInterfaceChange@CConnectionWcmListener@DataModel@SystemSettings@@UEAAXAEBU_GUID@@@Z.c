/*
 * XREFs of ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800BA7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___ @ 0x1800B9F6C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--ListenerCallbackEventData.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800BA32C (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800BA400 (-GetStartPosition@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_W.c)
 *     ?RemoveKey@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NAEBW4_WCM_MEDIA_TYPE@@@Z @ 0x1800BB008 (-RemoveKey@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB0A4 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB320 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB448 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceChange(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // rsi
  SystemSettings::DataModel::CConnectionWcmListener *v3; // rbx
  __int64 v4; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v5; // rcx
  char v6; // di
  _QWORD *v7; // rcx
  _OWORD *NextValue; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  int *v11; // [rsp+28h] [rbp-4F0h] BYREF
  __int64 StartPosition; // [rsp+30h] [rbp-4E8h] BYREF
  const struct _GUID *v13; // [rsp+38h] [rbp-4E0h]
  _RTL_CRITICAL_SECTION *v14[2]; // [rsp+40h] [rbp-4D8h] BYREF
  int v15; // [rsp+50h] [rbp-4C8h] BYREF
  _BYTE v16[16]; // [rsp+58h] [rbp-4C0h] BYREF
  _DWORD v17[142]; // [rsp+68h] [rbp-4B0h] BYREF
  _QWORD v18[2]; // [rsp+2A0h] [rbp-278h] BYREF
  _DWORD v19[144]; // [rsp+2B0h] [rbp-268h] BYREF
  ATL::CAtlException *v20; // [rsp+4F0h] [rbp-28h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = a2;
  v3 = this;
  v11 = (int *)this;
  v13 = a2;
  v4 = *((_QWORD *)this + 2);
  if ( v4 && (*(int (__fastcall **)(__int64, const struct _GUID *, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, a2, v16) >= 0 )
  {
    SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v5, (struct WCM_INTERFACE_PROPERTIES *)v16);
    v6 = 0;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v3 + 24, (__int64)v14);
    StartPosition = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition((__int64 *)v3 + 8);
    while ( StartPosition )
    {
      NextValue = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                              (__int64)v3 + 64,
                              &StartPosition);
      v7 = v18;
      v9 = 4LL;
      do
      {
        *(_OWORD *)v7 = *NextValue;
        *((_OWORD *)v7 + 1) = NextValue[1];
        *((_OWORD *)v7 + 2) = NextValue[2];
        *((_OWORD *)v7 + 3) = NextValue[3];
        *((_OWORD *)v7 + 4) = NextValue[4];
        *((_OWORD *)v7 + 5) = NextValue[5];
        *((_OWORD *)v7 + 6) = NextValue[6];
        v7 += 16;
        *((_OWORD *)v7 - 1) = NextValue[7];
        NextValue += 8;
        --v9;
      }
      while ( v9 );
      *(_OWORD *)v7 = *NextValue;
      *((_OWORD *)v7 + 1) = NextValue[1];
      *((_OWORD *)v7 + 2) = NextValue[2];
      *((_OWORD *)v7 + 3) = NextValue[3];
      v7[8] = *((_QWORD *)NextValue + 8);
      v10 = v18[0] - *(_QWORD *)&v2->Data1;
      if ( v18[0] == *(_QWORD *)&v2->Data1 )
        v10 = v18[1] - *(_QWORD *)v2->Data4;
      if ( !v10 )
      {
        if ( v19[0] != v17[0] )
          ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveKey(
            (char *)v3 + 64,
            v19);
        try
        {
          ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
            (char *)v3 + 64,
            v17,
            v16);
          v6 = 1;
        }
        catch ( ATL::CAtlException *v20 )
        {
          v6 = 1;
          v2 = v13;
          v3 = (SystemSettings::DataModel::CConnectionWcmListener *)v11;
          continue;
        }
      }
    }
    if ( v6
      || SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
           (SystemSettings::DataModel::CConnectionWcmListener *)((char *)v3 - 168),
           v2,
           (struct WCM_INTERFACE_PROPERTIES *)v16) )
    {
      v15 = 2;
      v11 = &v15;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___(
        (PSRWLOCK)v7,
        (_OWORD **)&v11);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
  }
}
