/*
 * XREFs of ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB448
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800BA760 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800BA7B0 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BAC00 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB79C (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA560 (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB0A4 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BB320 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  struct WCM_INTERFACE_PROPERTIES *v3; // rdi
  char v6; // bl
  __int64 v7; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int128 *v13; // rax
  __int64 v14; // rcx
  char v16; // [rsp+20h] [rbp-4F8h]
  _RTL_CRITICAL_SECTION *v17[2]; // [rsp+28h] [rbp-4F0h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-4E0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-4C8h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-4B8h] BYREF
  int v21; // [rsp+64h] [rbp-4B4h]
  char v22; // [rsp+27Dh] [rbp-29Bh]
  __int128 v23; // [rsp+2A0h] [rbp-278h] BYREF
  int v24; // [rsp+2B4h] [rbp-264h]
  char v25; // [rsp+4CDh] [rbp-4Bh]
  ATL::CAtlException *v26; // [rsp+4F0h] [rbp-28h] BYREF

  v17[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v3 = a3;
  v6 = 0;
  v16 = 0;
  memset_0(a3, 0, 0x248uLL);
  v7 = *((_QWORD *)this + 23);
  if ( v7
    && (*(int (__fastcall **)(__int64, const struct _GUID *, __int128 *))(*(_QWORD *)v7 + 80LL))(v7, a2, &v19) >= 0 )
  {
    SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v8, (struct WCM_INTERFACE_PROPERTIES *)&v19);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 192, (__int64)v17);
    try
    {
      if ( !ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
              (__int64)this + 232,
              &v20,
              &v23)
        || v21 > v24 )
      {
        goto LABEL_15;
      }
      if ( v21 == v24 )
      {
        v9 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 23) + 56LL))(
                         *((_QWORD *)this + 23),
                         v18);
        v10 = v19 - *v9;
        if ( (_QWORD)v19 == *v9 )
          v10 = *((_QWORD *)&v19 + 1) - v9[1];
        if ( !v10 )
          goto LABEL_15;
        if ( v22 && !v25 )
        {
          v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 23) + 56LL))(
                            *((_QWORD *)this + 23),
                            v18);
          v12 = v23 - *v11;
          if ( (_QWORD)v23 == *v11 )
            v12 = *((_QWORD *)&v23 + 1) - v11[1];
          if ( v12 )
          {
LABEL_15:
            v6 = 1;
            v16 = 1;
            ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
              (__int64)this + 232,
              &v20,
              &v19);
            v13 = &v19;
            v14 = 4LL;
            do
            {
              *(_OWORD *)v3 = *v13;
              *((_OWORD *)v3 + 1) = v13[1];
              *((_OWORD *)v3 + 2) = v13[2];
              *((_OWORD *)v3 + 3) = v13[3];
              *((_OWORD *)v3 + 4) = v13[4];
              *((_OWORD *)v3 + 5) = v13[5];
              *((_OWORD *)v3 + 6) = v13[6];
              v3 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v3 + 128);
              *((_OWORD *)v3 - 1) = v13[7];
              v13 += 8;
              --v14;
            }
            while ( v14 );
            *(_OWORD *)v3 = *v13;
            *((_OWORD *)v3 + 1) = v13[1];
            *((_OWORD *)v3 + 2) = v13[2];
            *((_OWORD *)v3 + 3) = v13[3];
            *((_QWORD *)v3 + 8) = *((_QWORD *)v13 + 8);
          }
        }
      }
    }
    catch ( ATL::CAtlException *v26 )
    {
      v6 = v16;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v17);
  }
  return v6;
}
