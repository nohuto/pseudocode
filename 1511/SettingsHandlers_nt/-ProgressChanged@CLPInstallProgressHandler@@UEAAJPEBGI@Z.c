/*
 * XREFs of ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x18011E480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqSl @ 0x18002FED8 (WPP_SF_sqSl.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011DF8C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x1801481C4 (-SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z.c)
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
  __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+30h] [rbp-41h]
  int v14; // [rsp+58h] [rbp-19h] BYREF
  const unsigned __int16 *v15; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+88h] [rbp+17h]
  int TlsValue; // [rsp+E0h] [rbp+6Fh] BYREF
  DWORD v18; // [rsp+E8h] [rbp+77h] BYREF
  int *v19; // [rsp+F0h] [rbp+7Fh]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v9],
      this,
      a2,
      a3);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v15 = a2;
  if ( !a3 )
  {
    v16 = 1;
LABEL_14:
    CLanguageDescriptionLogic::SetDownloadInstallState(qword_1803A3228, a2, 1LL);
    v14 = 8;
LABEL_17:
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
      (RTL_SRWLOCK *)&g_LanguageLogicSingleton,
      (__int64)L"LanguageInstalledProfile",
      (__int64)&v14);
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  v16 = a3;
  if ( a3 < 0x3C )
    goto LABEL_14;
  if ( a3 < 0x64 )
  {
    CLanguageDescriptionLogic::SetDownloadInstallState(qword_1803A3228, a2, 2LL);
    v14 = 9;
    goto LABEL_17;
  }
LABEL_18:
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x1Eu,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v11],
      this,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return 0LL;
}
