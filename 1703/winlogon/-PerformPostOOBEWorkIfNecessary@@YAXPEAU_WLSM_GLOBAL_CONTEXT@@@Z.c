/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400268E0
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x1400131E0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400164B0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140026800 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     RegExists @ 0x140026A88 (RegExists.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x14005250C (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1400653E8 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ?SetDesktopSwitchRegistryKeyValue@OOBEHealthTracker@details@Health@OOBE@@SAXXZ @ 0x1400667F8 (-SetDesktopSwitchRegistryKeyValue@OOBEHealthTracker@details@Health@OOBE@@SAXXZ.c)
 *     OrchestratePublishWnfDwordData @ 0x14006DC5C (OrchestratePublishWnfDwordData.c)
 *     RegGetDword @ 0x14006E050 (RegGetDword.c)
 *     UnattendLogW @ 0x14006E190 (UnattendLogW.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CSession *v2; // rcx
  __int64 v3; // rax
  const WCHAR *v4; // rbx
  LSTATUS ValueW; // eax
  bool v6; // sf
  CSession *v7; // rcx
  unsigned int v8; // ebx
  ULONG CallbackContext; // [rsp+40h] [rbp-488h] BYREF
  DWORD ChangeStamp[2]; // [rsp+48h] [rbp-480h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-478h] BYREF
  WCHAR String2[264]; // [rsp+70h] [rbp-458h] BYREF
  WCHAR NameBuffer[280]; // [rsp+280h] [rbp-248h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_QWORD *)a1 + 3);
  if ( !v3 )
  {
    if ( v2 == (CSession *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_DWORD *)v2 + 7) & 0x1000) == 0 || *((_BYTE *)v2 + 25) < 2u )
      goto LABEL_14;
    WPP_SF_(*((_QWORD *)v2 + 2), 78LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
    goto LABEL_13;
  }
  v4 = *(const WCHAR **)(v3 + 88);
  ChangeStamp[0] = 514;
  if ( !v4 )
  {
    CallbackContext = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, &CallbackContext) )
      v4 = (const WCHAR *)(wcschr((const wchar_t *)NameBuffer, 0x5Cu) + 1);
  }
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"DefaultAccountSAMName",
             2u,
             0LL,
             String2,
             ChangeStamp);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 && v4 && CompareStringOrdinal(v4, -1, String2, -1, 1) == 2
    || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
LABEL_13:
    v2 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  *(_QWORD *)ChangeStamp = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, (PHKEY)ChangeStamp)
    && *(_QWORD *)ChangeStamp )
  {
    RegCloseKey(*(HKEY *)ChangeStamp);
    SetLastError(0);
    goto LABEL_13;
  }
  SetLastError(0);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    ChangeStamp,
    WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
    lambda_0119ac0e3c4e16228304cb6286db5dd5_::_lambda_invoker_cdecl_,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
    goto LABEL_13;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v7);
  UnattendLogW(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))OrchestratePublishWnfDwordData)(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 1LL);
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<24,bool>();
  OOBE::Health::details::OOBEHealthTracker::SetDesktopSwitchRegistryKeyValue();
  if ( dword_140092180 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_140092180, 0x800000000000uLL) )
    TlgWrite((TraceLoggingHProvider)&dword_140092180, &unk_14007F78B, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v11);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_14:
      if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v2 + 2), 79LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
      return;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v8);
    goto LABEL_13;
  }
}
