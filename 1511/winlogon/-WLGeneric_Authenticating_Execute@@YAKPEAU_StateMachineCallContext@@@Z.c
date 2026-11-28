/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D970
 * Callers:
 *     <none>
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140005C70 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000D1C0 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14000D2E4 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000D370 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ??0CUser@@QEAA@XZ @ 0x140015440 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140015564 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400155B0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x1400158FC (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x140015990 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140015A24 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001A3B0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     UHReportBootGood @ 0x140024E80 (UHReportBootGood.c)
 *     CreateLogonSid @ 0x140026348 (CreateLogonSid.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140026420 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x1400268C0 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140029234 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002BCA4 (IsMinCredGetLogonTypePresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14004BAF0 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  CUser *v3; // rsi
  __int64 v4; // r11
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  wchar_t *p_String2; // rcx
  __int64 v9; // r10
  wchar_t *v10; // rax
  unsigned int LastLogonInfo; // edi
  BOOL v12; // edi
  CGlobalStore *v13; // rbx
  __int64 v14; // r8
  void *v15; // rbx
  PSID LogonSid; // rax
  unsigned __int16 *String; // rax
  unsigned __int16 *v18; // rbx
  HANDLE ProcessHeap; // rax
  _SECURITY_LOGON_TYPE LogonType; // ebx
  CMachine *v21; // rcx
  BOOL IsAuditingLogFull; // r13d
  CUser *v23; // rax
  int v24; // r9d
  NTSTATUS LogonSessionData; // eax
  CMachine *v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  wchar_t *v29; // rax
  wchar_t *p_String1; // r15
  wchar_t *v31; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // eax
  CMachine *v36; // rcx
  BYTE *v37; // rbx
  int v38; // ebx
  HANDLE *v39; // rbx
  __int64 v40; // r11
  CMachine *v41; // rcx
  __int64 v42; // rdx
  CMachine *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r9
  unsigned int v46; // eax
  __int64 v47; // rdx
  DWORD LastError; // eax
  CUser *v49; // rcx
  _FILETIME v50; // rcx
  int v51; // eax
  __int64 result; // rax
  _BYTE v53[32]; // [rsp+0h] [rbp-4A8h] BYREF
  int v54; // [rsp+60h] [rbp-448h]
  PSID Sid; // [rsp+68h] [rbp-440h]
  bool v56; // [rsp+70h] [rbp-438h] BYREF
  _SECURITY_LOGON_TYPE v57; // [rsp+74h] [rbp-434h]
  int v58; // [rsp+78h] [rbp-430h]
  int v59; // [rsp+7Ch] [rbp-42Ch] BYREF
  unsigned int v60; // [rsp+80h] [rbp-428h]
  int v61; // [rsp+84h] [rbp-424h]
  int v62; // [rsp+88h] [rbp-420h]
  CUser *v63; // [rsp+90h] [rbp-418h]
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+98h] [rbp-410h] BYREF
  _LUID LogonId; // [rsp+A0h] [rbp-408h] BYREF
  PVOID Buffer; // [rsp+A8h] [rbp-400h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-3F8h] BYREF
  int v68; // [rsp+B8h] [rbp-3F0h] BYREF
  int v69; // [rsp+BCh] [rbp-3ECh]
  unsigned int v70; // [rsp+C0h] [rbp-3E8h] BYREF
  int v71; // [rsp+C8h] [rbp-3E0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp-3D8h] BYREF
  _FILETIME v73; // [rsp+D8h] [rbp-3D0h] BYREF
  ULONG nSize; // [rsp+E0h] [rbp-3C8h] BYREF
  struct _CRED_PROV_CREDENTIAL *v75; // [rsp+E8h] [rbp-3C0h]
  wchar_t *v76; // [rsp+F0h] [rbp-3B8h]
  __int64 v77; // [rsp+F8h] [rbp-3B0h]
  wchar_t *v78; // [rsp+100h] [rbp-3A8h]
  _FILETIME v79; // [rsp+108h] [rbp-3A0h] BYREF
  __int64 v80; // [rsp+110h] [rbp-398h]
  __int64 v81; // [rsp+118h] [rbp-390h]
  unsigned int v82; // [rsp+120h] [rbp-388h] BYREF
  __int64 v83; // [rsp+128h] [rbp-380h]
  struct _QUOTA_LIMITS v84; // [rsp+130h] [rbp-378h] BYREF
  _QWORD v85[2]; // [rsp+160h] [rbp-348h] BYREF
  _DWORD v86[12]; // [rsp+170h] [rbp-338h] BYREF
  _BYTE pData[32]; // [rsp+1A0h] [rbp-308h] BYREF
  int *v88; // [rsp+1C0h] [rbp-2E8h]
  __int64 v89; // [rsp+1C8h] [rbp-2E0h]
  const char *v90; // [rsp+1D0h] [rbp-2D8h]
  __int64 v91; // [rsp+1D8h] [rbp-2D0h]
  _BYTE v92[32]; // [rsp+1E0h] [rbp-2C8h] BYREF
  int *v93; // [rsp+200h] [rbp-2A8h]
  __int64 v94; // [rsp+208h] [rbp-2A0h]
  bool *v95; // [rsp+210h] [rbp-298h]
  __int64 v96; // [rsp+218h] [rbp-290h]
  wchar_t String2; // [rsp+220h] [rbp-288h] BYREF
  __int64 v98; // [rsp+222h] [rbp-286h]
  __int64 v99; // [rsp+22Ah] [rbp-27Eh]
  __int64 v100; // [rsp+232h] [rbp-276h]
  int v101; // [rsp+23Ah] [rbp-26Eh]
  __int16 v102; // [rsp+23Eh] [rbp-26Ah]
  wchar_t String1; // [rsp+240h] [rbp-268h] BYREF
  _BYTE v104[558]; // [rsp+242h] [rbp-266h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  SystemTimeAsFileTime = 0LL;
  v73 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(v86, 0, sizeof(v86));
  v86[2] = 0;
  v86[0] = 1;
  v54 = 87;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v61 = 0;
  v58 = 0;
  String1 = 0;
  memset_0(v104, 0, 0x220uLL);
  v57 = Interactive;
  Buffer = 0LL;
  ppLogonSessionData = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v80 = v2;
  v75 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 104LL);
  v3 = 0LL;
  v63 = 0LL;
  v59 = 0;
  *(_DWORD *)(v2 + 44) = -1073741801;
  *(_DWORD *)(v2 + 48) = 0;
  *(_DWORD *)(v2 + 52) = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(0x3EAu, 0LL);
    v18 = String;
    if ( String )
    {
      WlDisplayStatus(String, 3LL, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
    }
  }
  LogonSid = (PSID)CreateLogonSid();
  Sid = LogonSid;
  if ( LogonSid )
  {
    if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
    {
      LogonType = v57;
    }
    else
    {
      LogonType = RemoteInteractive;
      v57 = RemoteInteractive;
    }
    if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = (unsigned int)MinCredGetLogonType();
      v57 = LogonType;
    }
    v21 = *(CMachine **)(v2 + 16);
    if ( *((_DWORD *)v21 + 37) == 3 )
    {
      LogonType = Interactive;
      v57 = Interactive;
    }
    if ( *((_DWORD *)v21 + 59) )
    {
      LogonType = Interactive;
      v57 = Interactive;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v21);
    GetSystemTimeAsFileTime((LPFILETIME)(v2 + 56));
    LastLogonInfo = AuthenticateUser(
                      (CGlobalStore **)v2,
                      LogonType,
                      Sid,
                      v75,
                      &LogonId,
                      &Handle,
                      &v84,
                      &Buffer,
                      &v82,
                      (int *)(v2 + 44),
                      (int *)(v2 + 48),
                      &v59);
    v54 = LastLogonInfo;
    CleanupAutoLogonCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, LastLogonInfo);
    if ( LastLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          44LL,
          &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
          LastLogonInfo);
      }
      v3 = v63;
      goto LABEL_28;
    }
    v23 = (CUser *)operator new(0x1C0uLL);
    if ( v23 )
      v3 = CUser::CUser(v23);
    else
      v3 = 0LL;
    v63 = v3;
    if ( !v3 )
    {
      LastLogonInfo = 14;
      v54 = 14;
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v42 = 45LL;
LABEL_86:
      WPP_SF_(*((_QWORD *)v41 + 2), v42, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
      goto LABEL_28;
    }
    LastLogonInfo = CUser::Initialize(v3, *(struct CGlobalStore **)v2, *(struct CSession **)(v2 + 16), v24);
    v54 = LastLogonInfo;
    if ( LastLogonInfo )
    {
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v44 = 46LL;
    }
    else
    {
      LastLogonInfo = CUser::InitializeLogonData(
                        v3,
                        Sid,
                        LogonId,
                        Handle,
                        (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                        v59,
                        (const struct _FILETIME *)(v2 + 56),
                        &v84);
      v54 = LastLogonInfo;
      if ( !LastLogonInfo )
      {
        v61 = 1;
        LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
        if ( LogonSessionData < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              53LL,
              &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
              (unsigned int)LogonSessionData);
          }
        }
        else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
          }
          v46 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL), 0LL);
          if ( v46 )
          {
            if ( v46 == 5 )
            {
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                LastLogonInfo = 5;
              }
              else
              {
                LastLogonInfo = 5;
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  50LL,
                  &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                  5LL);
              }
              v54 = 5;
              goto LABEL_28;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v46);
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 268LL) = 1;
            v26 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v47 = 49LL;
LABEL_120:
              WPP_SF_(*((_QWORD *)v26 + 2), v47, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
            }
          }
        }
        else
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v47 = 52LL;
            goto LABEL_120;
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)v2 + 136LL)
          && (unsigned int)CMachine::GetMachinePolicy(
                             *(CMachine **)(v2 + 8),
                             (const WCHAR *)L"SafeModeBlockNonAdmins",
                             0)
          && !*((_DWORD *)v3 + 36) )
        {
          LastLogonInfo = 5;
          v54 = 5;
          *(_DWORD *)(v2 + 52) = 2037;
          v41 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_28;
          }
          v42 = 54LL;
          goto LABEL_86;
        }
        if ( IsAuditingLogFull && !*((_DWORD *)v3 + 36) )
        {
          LastLogonInfo = 5;
          v54 = 5;
          *(_DWORD *)(v2 + 52) = 2030;
          v41 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_28;
          }
          v42 = 55LL;
          goto LABEL_86;
        }
        v27 = CUser::ImpersonateUser(v3);
        LastLogonInfo = v27;
        v54 = v27;
        if ( v27 )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_28;
          }
          v44 = 56LL;
          v45 = v27;
          goto LABEL_92;
        }
        nSize = 273;
        if ( !GetUserNameExW(NameSamCompatible, (LPWSTR)&String1, &nSize) )
        {
          LastError = GetLastError();
          LastLogonInfo = LastError;
          v54 = LastError;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              57LL,
              &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
              LastError);
          }
          CUser::StopImpersonating(v49);
          goto LABEL_28;
        }
        v28 = CUser::SetSamCompatibleUserName(v3, &String1);
        LastLogonInfo = v28;
        v54 = v28;
        if ( v28 )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_28;
          }
          v44 = 58LL;
          v45 = v28;
          goto LABEL_92;
        }
        v29 = wcschr(&String1, 0x5Cu);
        if ( v29 )
        {
          p_String1 = &String1;
          *v29 = 0;
          v31 = v29 + 1;
        }
        else
        {
          v31 = &String1;
          p_String1 = (wchar_t *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
          *((_QWORD *)v3 + 14) = FriendlyName;
        CUser::StopImpersonating(v33);
        v34 = CUser::SetUserName(v3, v31);
        LastLogonInfo = v34;
        v54 = v34;
        if ( v34 )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_28;
          }
          v44 = 59LL;
          v45 = v34;
          goto LABEL_92;
        }
        v35 = CUser::SetDomainName(v3, p_String1);
        LastLogonInfo = v35;
        v54 = v35;
        if ( v35 )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_28;
          }
          v44 = 60LL;
          v45 = v35;
          goto LABEL_92;
        }
        v37 = (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL);
        CMachine::RegQueryDWORD(
          v36,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          (const WCHAR *)L"DisplayLastLogonInfo",
          0,
          v37);
        v38 = *(_DWORD *)v37;
        if ( v38 )
        {
          LastLogonInfo = CUser::RetrieveLastLogonInfo(v3);
          v54 = LastLogonInfo;
          if ( LastLogonInfo )
          {
            if ( v38 == 1 )
            {
              *(_DWORD *)(v2 + 52) = 2031;
              v41 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_28;
              }
              v42 = 61LL;
              goto LABEL_86;
            }
          }
        }
        String2 = 0;
        v98 = 0LL;
        v99 = 0LL;
        v100 = 0LL;
        v101 = 0;
        v102 = 0;
        v62 = 16;
        v39 = *(HANDLE **)(v2 + 8);
        LastLogonInfo = 0;
        v60 = 0;
        if ( v53 == (_BYTE *)-544LL )
        {
          if ( !v39[8] )
          {
LABEL_166:
            LastLogonInfo = CMachine::FetchMachineName((CMachine *)v39);
            v60 = LastLogonInfo;
LABEL_63:
            if ( !LastLogonInfo && v53 != (_BYTE *)-136LL )
            {
              v10 = (wchar_t *)v39[8];
              v40 = -1LL;
              do
                ++v40;
              while ( v10[v40] );
              v4 = (unsigned int)(v40 + 1);
              if ( (unsigned int)v4 > 0x10 )
              {
                LastLogonInfo = 122;
              }
              else
              {
                v5 = (unsigned int)v4;
                v6 = 0;
                v7 = 2147483646LL;
                if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
                  v6 = -2147024809;
                v69 = v6;
                if ( v6 < 0 )
                {
                  if ( (_DWORD)v4 )
                    String2 = 0;
                }
                else
                {
                  v81 = 2147483646LL;
                  v78 = v10;
                  v83 = (unsigned int)v4;
                  p_String2 = &String2;
                  v76 = &String2;
                  v6 = 0;
                  v9 = 0LL;
                  v77 = 0LL;
                  while ( v5 )
                  {
                    if ( !v7 || !*v10 )
                      goto LABEL_17;
                    *p_String2++ = *v10;
                    v76 = p_String2;
                    v78 = ++v10;
                    v83 = --v5;
                    v81 = --v7;
                    v77 = ++v9;
                  }
                  v76 = --p_String2;
                  v77 = v9 - 1;
                  v6 = -2147024774;
LABEL_17:
                  *p_String2 = 0;
                  v69 = v6;
                }
                LastLogonInfo = (unsigned __int16)v6;
              }
              v60 = LastLogonInfo;
              v62 = v4;
            }
            v54 = LastLogonInfo;
            if ( !LastLogonInfo )
            {
              v12 = _wcsicmp(p_String1, &String2) == 0;
              *((_DWORD *)v3 + 72) = v12;
              v13 = *(CGlobalStore **)v2;
              if ( !*(_QWORD *)(*(_QWORD *)v2 + 264LL)
                && hProvider > 5u
                && (qword_140075060 & 0x200000000002LL) != 0
                && (qword_140075068 & 0x200000000002LL) == qword_140075068 )
              {
                v68 = *(_DWORD *)(*((_QWORD *)v13 + 32) + 88LL);
                v88 = &v68;
                v89 = 4LL;
                v75 = (struct _CRED_PROV_CREDENTIAL *)59;
                v90 = "Tried to get WinLogonActivity Activity when there was none.";
                v91 = 60LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1400657DE,
                  0LL,
                  0LL,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v14 = *((_QWORD *)v13 + 33);
              if ( v14
                && hProvider > 5u
                && (qword_140075060 & 0x200000000000LL) != 0
                && (qword_140075068 & 0x200000000000LL) == qword_140075068 )
              {
                v71 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
                v93 = &v71;
                v94 = 4LL;
                v56 = !v12;
                v95 = &v56;
                v96 = 1LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_140065AD6,
                  (LPCGUID)(v14 + 8),
                  0LL,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)v92);
              }
              v58 = 29;
              UHReportBootGood();
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
              }
              v15 = (void *)*((_QWORD *)v3 + 17);
              RtlEnterCriticalSection(&s_LogoffThreadCritSec);
              hToken = v15;
              RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
              *(_QWORD *)(v2 + 24) = v3;
              v3 = 0LL;
              v63 = 0LL;
              LastLogonInfo = 0;
              v54 = 0;
              goto LABEL_28;
            }
            v43 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_28:
              LogonSid = Sid;
              goto LABEL_183;
            }
            v44 = 62LL;
            goto LABEL_91;
          }
          HeapFree(v39[1], 0, v39[8]);
          v39[8] = 0LL;
        }
        if ( v39[8] )
          goto LABEL_63;
        goto LABEL_166;
      }
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v44 = 47LL;
    }
LABEL_91:
    v45 = LastLogonInfo;
LABEL_92:
    WPP_SF_D(*((_QWORD *)v43 + 2), v44, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v45);
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    LogonSid = Sid;
  }
  LastLogonInfo = 14;
  v54 = 14;
LABEL_183:
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v58 != 29 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  if ( LastLogonInfo )
  {
    if ( v3 )
      (**(void (__fastcall ***)(CUser *, __int64))v3)(v3, 1LL);
    if ( !v61 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v59 )
          LsaFreeReturnBuffer(Buffer);
        else
          WMsg_midl_user_free(Buffer);
      }
    }
  }
  v70 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v85[0] = &v70;
    v85[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v85);
  }
  v50 = v73;
  if ( !*(_QWORD *)&v73 )
  {
    GetSystemTimeAsFileTime(&v73);
    v50 = v73;
  }
  v86[6] = LastLogonInfo;
  v86[4] = 1;
  if ( !*(_QWORD *)&v50 )
  {
    GetSystemTimeAsFileTime(&v79);
    v50 = v79;
  }
  v51 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v50 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v51 = (*(_QWORD *)&v50 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v86[10] = v51;
  v86[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v86);
  *(_DWORD *)(v2 + 40) = LastLogonInfo;
  if ( LastLogonInfo )
    v58 = 1;
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
