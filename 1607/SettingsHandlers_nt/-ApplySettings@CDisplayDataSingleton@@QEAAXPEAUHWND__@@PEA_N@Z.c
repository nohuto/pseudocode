/*
 * XREFs of ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z @ 0x1800BBB18
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFAC0 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ??0?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B9028 (--0-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BA378 (--1-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VDisp.c)
 *     ?Destroy@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BCB94 (-Destroy@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1800C4DD4 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C77C0 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z @ 0x1800DADE4 (-SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18027F618 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDisplayDataSingleton::ApplySettings(CDisplayDataSingleton *this, HWND a2, bool *a3)
{
  unsigned int v4; // edi
  __int32 v5; // eax
  __int32 v6; // eax
  __int32 v7; // eax
  int v8; // esi
  HWND v9; // rdx
  int v10; // r15d
  bool v11; // bl
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int32 v15; // eax
  __int32 v16; // eax
  __int32 v17; // eax
  bool v18[8]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v19[3]; // [rsp+40h] [rbp-C8h] BYREF
  void **v20; // [rsp+58h] [rbp-B0h] BYREF
  char v21[24]; // [rsp+60h] [rbp-A8h] BYREF
  int v22; // [rsp+78h] [rbp-90h]
  char v23[248]; // [rsp+90h] [rbp-78h] BYREF
  char v24[16]; // [rsp+188h] [rbp+80h] BYREF

  v19[1] = (unsigned int *)-2LL;
  *(_DWORD *)v18 = 0;
  BYTE4(qword_18044DA8C) = 1;
  v4 = 0;
  v5 = CcdGetDisplayProjectionMode() - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 2;
      if ( v7 )
      {
        if ( v7 == 4 )
          v4 = 4;
      }
      else
      {
        v4 = 3;
      }
    }
    else
    {
      v4 = 2;
    }
  }
  else
  {
    v4 = 1;
  }
  v8 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_18044DA78 + 304LL))(qword_18044DA78);
  v10 = CDisplayData::SaveDataEx(qword_18044DA78, v9, (struct _SaveDataExParam *)v18);
  v11 = v18[0];
  if ( v10 < 0 )
  {
    CDisplayData::SaveDataErrorHandler(qword_18044DA78, v18[3]);
    BYTE1(dword_18044DAC0) = 1;
    *(_DWORD *)v18 = 15;
    v19[0] = (unsigned int *)v18;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)&g_DisplayDataSingleton,
      v19);
  }
  else
  {
    BYTE2(dword_18044DAC0) = v18[1];
    if ( !v18[0] )
    {
      if ( v18[2] )
      {
        LOBYTE(dword_18044DAC0) = v18[2];
        *(_DWORD *)v18 = 15;
        v19[0] = (unsigned int *)v18;
        SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
          (__int64)&g_DisplayDataSingleton,
          v19);
      }
      CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    }
  }
  if ( v8 )
  {
    wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v20);
    v20 = &DisplayTelemetry::TopologyChangeActivity::`vftable';
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    v14 = 0LL;
    v15 = DisplayProjectionMode - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 2;
        if ( v17 )
        {
          if ( v17 == 4 )
            v14 = 4LL;
        }
        else
        {
          v14 = 3LL;
        }
      }
      else
      {
        v14 = 2LL;
      }
    }
    else
    {
      v14 = 1LL;
    }
    DisplayTelemetry::TopologyChangeActivity::TopologyChange(v13, (unsigned int)v10, v4, v14);
    v20 = &DisplayTelemetry::TopologyChangeActivity::`vftable';
    wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
    wil::details::shared_object<wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
    wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    if ( v22 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  }
  BYTE4(qword_18044DA8C) = v11;
  *a3 = v11;
}
