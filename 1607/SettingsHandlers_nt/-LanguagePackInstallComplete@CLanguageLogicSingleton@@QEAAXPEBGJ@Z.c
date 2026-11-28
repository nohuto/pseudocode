/*
 * XREFs of ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x18012AA54
 * Callers:
 *     ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x18012A3C0 (-InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18005AF0C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18012AD2C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x18016EBB4 (-SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18029D188 (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageLogicSingleton::LanguagePackInstallComplete(
        CLanguageLogicSingleton *this,
        const HSTRING__ *a2,
        int a3)
{
  CLanguageLogicSingleton **Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  signed int v8; // edi
  signed int LastError; // eax
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v12; // [rsp+30h] [rbp-41h]
  int v13; // [rsp+58h] [rbp-19h] BYREF
  const HSTRING__ *v14; // [rsp+60h] [rbp-11h]
  int v15; // [rsp+90h] [rbp+1Fh]
  CLanguageLogicSingleton *TlsValue; // [rsp+D8h] [rbp+67h] BYREF
  CLanguageLogicSingleton **v17; // [rsp+E0h] [rbp+6Fh]
  DWORD v18; // [rsp+E8h] [rbp+77h] BYREF

  TlsValue = this;
  Value = (CLanguageLogicSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v7],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  if ( a3 < 0 )
  {
    CLanguageDescriptionLogic::SetDownloadInstallState(qword_18044F1B8, a2, 4LL);
    v13 = 12;
    v15 = 0;
  }
  else
  {
    CLanguageDescriptionLogic::SetDownloadInstallState(qword_18044F1B8, a2, 3LL);
    v13 = 11;
    v15 = 100;
  }
  CDataDeployment::ResetSearch(xmmword_18044F1C0);
  v14 = a2;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
    &g_LanguageLogicSingleton,
    L"LanguageInstalledProfile",
    &v13);
  v8 = 0;
  if ( !--dword_18044F234
    && !(unsigned int)SHQueueUserWorkItem(
                        CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        16) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    if ( v8 < 0 )
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_18044F200);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v12) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v11],
      &g_LanguageLogicSingleton,
      v12);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
}
