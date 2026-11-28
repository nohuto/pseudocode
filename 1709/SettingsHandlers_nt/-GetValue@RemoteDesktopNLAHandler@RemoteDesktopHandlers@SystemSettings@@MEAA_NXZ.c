/*
 * XREFs of ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180031ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z @ 0x18002EF8C (--$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTele.c)
 *     ??$NLAStatusTelemetry@AEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH00AEA_N@Z @ 0x18002F0AC (--$NLAStatusTelemetry@AEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Sy.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002F8F0 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002FE74 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180031224 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180031818 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     ?StartActivity@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1800335C8 (-StartActivity@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180033E38 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::GetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  int NLAStatus; // eax
  int v2; // ebx
  bool v3; // al
  const struct _TlgProvider_t *v4; // rax
  bool v5; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v9; // [rsp+38h] [rbp-D0h] BYREF
  bool v10; // [rsp+39h] [rbp-CFh] BYREF
  int v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+198h] [rbp+90h] BYREF
  bool *v16; // [rsp+1B8h] [rbp+B0h]
  int v17; // [rsp+1C0h] [rbp+B8h]
  int v18; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v13[1] = -2LL;
  v11 = 0;
  v12 = 0;
  LODWORD(v13[0]) = 0;
  v9 = 0;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"GetNLAStatusActivity");
  v14[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity *)v14);
  NLAStatus = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus((struct SystemSettings::RemoteDesktop::NLAState *)&v11);
  if ( NLAStatus < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      293LL,
      (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)NLAStatus);
  v2 = v13[0];
  v3 = v12 || LODWORD(v13[0]);
  v9 = v3;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::NLAGroupPolicy<int &,int &>(
    &v11,
    &v12);
  v4 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v10 = v2 != 0;
    v16 = &v10;
    v17 = 1;
    v18 = 0;
    TlgWrite(v4, &unk_1802FFD9C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAStatusTelemetry<int &,int &,int &,bool &>(
    &v11,
    &v12,
    v13,
    (__int64)&v9);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
  v5 = v9;
  v14[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
    v14,
    v6,
    v7);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return v5;
}
