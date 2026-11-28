/*
 * XREFs of ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BB690
 * Callers:
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BAC00 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB0A4 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB320 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  SystemSettings::DataModel::CConnectionWcmListener *v4; // rcx
  _RTL_CRITICAL_SECTION *v5[2]; // [rsp+20h] [rbp-288h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-278h] BYREF
  __int128 v7; // [rsp+40h] [rbp-268h] BYREF
  unsigned int v8[144]; // [rsp+50h] [rbp-258h] BYREF
  ATL::CAtlException *v9; // [rsp+290h] [rbp-18h] BYREF

  v5[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 56LL))(v2, v6);
    v3 = v6[0] - *(_QWORD *)&GUID_NULL.Data1;
    if ( v6[0] == *(_QWORD *)&GUID_NULL.Data1 )
      v3 = v6[1] - *(_QWORD *)GUID_NULL.Data4;
    if ( v3
      && (*(int (__fastcall **)(_QWORD, _QWORD *, __int128 *))(**((_QWORD **)this + 23) + 80LL))(
           *((_QWORD *)this + 23),
           v6,
           &v7) >= 0 )
    {
      SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v4, (struct WCM_INTERFACE_PROPERTIES *)&v7);
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 192, (__int64)v5);
      try
      {
        ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
          (__int64)this + 232,
          v8,
          &v7);
      }
      catch ( ATL::CAtlException *v9 )
      {
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v5);
    }
  }
}
