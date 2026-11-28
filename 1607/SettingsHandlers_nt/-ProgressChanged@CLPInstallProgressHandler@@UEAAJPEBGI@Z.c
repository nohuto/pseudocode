/*
 * XREFs of ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x18012B210
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18012AD2C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     WPP_SF_sqSd @ 0x18013265C (WPP_SF_sqSd.c)
 *     ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x18016EBB4 (-SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLPInstallProgressHandler::ProgressChanged(
        CLPInstallProgressHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  int *Value; // rbx
  PVOID *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-41h]
  int v12; // [rsp+58h] [rbp-19h] BYREF
  const unsigned __int16 *v13; // [rsp+60h] [rbp-11h]
  int v14; // [rsp+90h] [rbp+1Fh]
  int TlsValue; // [rsp+E0h] [rbp+6Fh] BYREF
  DWORD v16; // [rsp+E8h] [rbp+77h] BYREF
  int *v17; // [rsp+F0h] [rbp+7Fh]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    WPP_SF_sqSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)a2, a3);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v13 = a2;
  if ( !a3 )
  {
    v14 = 1;
LABEL_11:
    CLanguageDescriptionLogic::SetDownloadInstallState(qword_18044F1B8, a2, 1LL);
    v12 = 8;
LABEL_14:
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
      (__int64)&g_LanguageLogicSingleton,
      (__int64)L"LanguageInstalledProfile",
      (__int64)&v12);
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  v14 = a3;
  if ( a3 < 0x3C )
    goto LABEL_11;
  if ( a3 < 0x64 )
  {
    CLanguageDescriptionLogic::SetDownloadInstallState(qword_18044F1B8, a2, 2LL);
    v12 = 9;
    goto LABEL_14;
  }
LABEL_15:
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v11) = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x1Eu,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v9],
      this,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return 0LL;
}
