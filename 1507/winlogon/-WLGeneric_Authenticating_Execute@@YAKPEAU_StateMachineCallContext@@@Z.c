/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FD80
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140006C10 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400089A0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140009868 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140009CE0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     CreateLogonSid @ 0x14000B560 (CreateLogonSid.c)
 *     ??0CUser@@QEAA@XZ @ 0x14001EDD4 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001EEEC (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001EF40 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PE.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14001F27C (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14001F310 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     UHReportBootGood @ 0x14001FBE0 (UHReportBootGood.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14002271C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140022844 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400275BC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14002798C (-GetFriendlyName@@YAPEAGXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140028180 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002ABC4 (IsMinCredGetLogonTypePresent.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14004A670 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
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
  void *v14; // rbx
  PSID LogonSid; // rax
  unsigned __int16 *String; // rax
  unsigned __int16 *v17; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _SECURITY_LOGON_TYPE LogonType; // ebx
  CMachine *v22; // rcx
  int IsAuditingLogFull; // r13d
  CUser *v24; // rax
  NTSTATUS LogonSessionData; // eax
  CMachine *v26; // rcx
  unsigned int v27; // eax
  wchar_t *v28; // rax
  wchar_t *p_String1; // r15
  wchar_t *v30; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // eax
  CMachine *v35; // rcx
  BYTE *v36; // rbx
  int v37; // ebx
  HANDLE *v38; // rbx
  __int64 v39; // r11
  CMachine *v40; // rcx
  __int64 v41; // rdx
  CMachine *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r9
  unsigned int v45; // eax
  __int64 v46; // rdx
  DWORD LastError; // eax
  CUser *v48; // rcx
  __int64 v49; // r9
  _FILETIME v50; // rcx
  int v51; // eax
  __int64 result; // rax
  _BYTE v53[32]; // [rsp+0h] [rbp-4A8h] BYREF
  int v54; // [rsp+60h] [rbp-448h]
  PSID Sid; // [rsp+68h] [rbp-440h]
  bool v56; // [rsp+70h] [rbp-438h] BYREF
  _SECURITY_LOGON_TYPE v57; // [rsp+74h] [rbp-434h]
  unsigned int v58; // [rsp+78h] [rbp-430h]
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(0x3EAu, 0LL);
    v17 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, 3u, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v17);
    }
  }
  LogonSid = CreateLogonSid();
  Sid = LogonSid;
  if ( LogonSid )
  {
    v20 = *(_QWORD *)(v2 + 16);
    if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v20 + 88) )
    {
      LogonType = v57;
    }
    else
    {
      LogonType = RemoteInteractive;
      v57 = RemoteInteractive;
    }
    if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent(v20, v19)
      && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = (unsigned int)MinCredGetLogonType();
      v57 = LogonType;
    }
    v22 = *(CMachine **)(v2 + 16);
    if ( *((_DWORD *)v22 + 37) == 3 )
    {
      LogonType = Interactive;
      v57 = Interactive;
    }
    if ( *((_DWORD *)v22 + 59) )
    {
      LogonType = Interactive;
      v57 = Interactive;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v22);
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
          &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
          LastLogonInfo);
      }
      v3 = v63;
      goto LABEL_27;
    }
    v24 = (CUser *)operator new(0x1B0uLL);
    if ( v24 )
      v3 = CUser::CUser(v24);
    else
      v3 = 0LL;
    v63 = v3;
    if ( !v3 )
    {
      LastLogonInfo = 14;
      v54 = 14;
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v41 = 45LL;
LABEL_84:
      WPP_SF_(*((_QWORD *)v40 + 2), v41, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
      goto LABEL_27;
    }
    LastLogonInfo = CUser::Initialize(v3, *(struct CGlobalStore **)v2, *(struct CSession **)(v2 + 16));
    v54 = LastLogonInfo;
    if ( LastLogonInfo )
    {
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v43 = 46LL;
    }
    else
    {
      LastLogonInfo = CUser::InitializeLogonData(
                        v3,
                        Sid,
                        LogonId,
                        Handle,
                        (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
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
              &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              (unsigned int)LogonSessionData);
          }
        }
        else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
          }
          v45 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL), 0LL);
          if ( v45 )
          {
            if ( v45 == 5 )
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
                  &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                  5LL);
              }
              v54 = 5;
              goto LABEL_27;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v45);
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
              v46 = 49LL;
LABEL_118:
              WPP_SF_(*((_QWORD *)v26 + 2), v46, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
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
            v46 = 52LL;
            goto LABEL_118;
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)v2 + 136LL)
          && (unsigned int)CMachine::GetMachinePolicy(
                             *(CMachine **)(v2 + 8),
                             (const WCHAR *)L"SafeModeBlockNonAdmins",
                             0)
          && !*((_DWORD *)v3 + 34) )
        {
          LastLogonInfo = 5;
          v54 = 5;
          *(_DWORD *)(v2 + 52) = 2037;
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_27;
          }
          v41 = 54LL;
          goto LABEL_84;
        }
        if ( IsAuditingLogFull && !*((_DWORD *)v3 + 34) )
        {
          LastLogonInfo = 5;
          v54 = 5;
          *(_DWORD *)(v2 + 52) = 2030;
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_27;
          }
          v41 = 55LL;
          goto LABEL_84;
        }
        v27 = CUser::ImpersonateUser((HANDLE *)v3);
        LastLogonInfo = v27;
        v54 = v27;
        if ( v27 )
        {
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_27;
          }
          v43 = 56LL;
          v44 = v27;
          goto LABEL_90;
        }
        nSize = 273;
        if ( !GetUserNameExW(NameSamCompatible, (LPWSTR)&String1, &nSize) )
        {
          LastError = GetLastError();
          LastLogonInfo = LastError;
          v54 = LastError;
          v48 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              57LL,
              &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              LastError);
          }
          CUser::StopImpersonating(v48);
          goto LABEL_27;
        }
        v28 = wcschr(&String1, (unsigned __int16)LastLogonInfo + 92);
        if ( v28 )
        {
          p_String1 = &String1;
          *v28 = 0;
          v30 = v28 + 1;
        }
        else
        {
          v30 = &String1;
          p_String1 = (wchar_t *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
          *((_QWORD *)v3 + 13) = FriendlyName;
        CUser::StopImpersonating(v32);
        v33 = CUser::SetUserName((HANDLE *)v3, v30);
        LastLogonInfo = v33;
        v54 = v33;
        if ( v33 )
        {
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_27;
          }
          v43 = 58LL;
          v44 = v33;
          goto LABEL_90;
        }
        v34 = CUser::SetDomainName((HANDLE *)v3, p_String1);
        LastLogonInfo = v34;
        v54 = v34;
        if ( v34 )
        {
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_27;
          }
          v43 = 59LL;
          v44 = v34;
          goto LABEL_90;
        }
        v36 = (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL);
        CMachine::RegQueryDWORD(
          v35,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          (const WCHAR *)L"DisplayLastLogonInfo",
          0,
          v36);
        v37 = *(_DWORD *)v36;
        if ( v37 )
        {
          LastLogonInfo = CUser::RetrieveLastLogonInfo(v3);
          v54 = LastLogonInfo;
          if ( LastLogonInfo )
          {
            if ( v37 == 1 )
            {
              *(_DWORD *)(v2 + 52) = 2031;
              v40 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_27;
              }
              v41 = 60LL;
              goto LABEL_84;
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
        v38 = *(HANDLE **)(v2 + 8);
        LastLogonInfo = 0;
        v60 = 0;
        if ( v53 == (_BYTE *)-544LL )
        {
          if ( !v38[8] )
          {
LABEL_160:
            LastLogonInfo = CMachine::FetchMachineName((CMachine *)v38);
            v60 = LastLogonInfo;
LABEL_61:
            if ( !LastLogonInfo && v53 != (_BYTE *)-136LL )
            {
              v10 = (wchar_t *)v38[8];
              v39 = -1LL;
              do
                ++v39;
              while ( v10[v39] );
              v4 = (unsigned int)(v39 + 1);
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
              *((_DWORD *)v3 + 68) = v12;
              v13 = *(CGlobalStore **)v2;
              if ( !*(_QWORD *)(*(_QWORD *)v2 + 264LL)
                && hProvider > 5u
                && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
              {
                v68 = *(_DWORD *)(*((_QWORD *)v13 + 32) + 88LL);
                v88 = &v68;
                v89 = 4LL;
                v75 = (struct _CRED_PROV_CREDENTIAL *)59;
                v90 = "Tried to get WinLogonActivity Activity when there was none.";
                v91 = 60LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_14006478E,
                  0LL,
                  0LL,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              if ( *((_QWORD *)v13 + 33)
                && hProvider > 5u
                && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
              {
                v71 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
                v93 = &v71;
                v94 = 4LL;
                v56 = !v12;
                v95 = &v56;
                v96 = 1LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_140064A86,
                  (LPCGUID)(v49 + 8),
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
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
              }
              v14 = (void *)*((_QWORD *)v3 + 16);
              RtlEnterCriticalSection(&s_LogoffThreadCritSec);
              hToken = v14;
              RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
              *(_QWORD *)(v2 + 24) = v3;
              v3 = 0LL;
              v63 = 0LL;
              *(_DWORD *)(*(_QWORD *)(v2 + 24) + 428LL) = v59;
              LastLogonInfo = 0;
              v54 = 0;
              goto LABEL_27;
            }
            v42 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_27:
              LogonSid = Sid;
              goto LABEL_176;
            }
            v43 = 61LL;
            goto LABEL_89;
          }
          HeapFree(v38[1], 0, v38[8]);
          v38[8] = 0LL;
        }
        if ( v38[8] )
          goto LABEL_61;
        goto LABEL_160;
      }
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v43 = 47LL;
    }
LABEL_89:
    v44 = LastLogonInfo;
LABEL_90:
    WPP_SF_D(*((_QWORD *)v42 + 2), v43, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v44);
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    LogonSid = Sid;
  }
  LastLogonInfo = 14;
  v54 = 14;
LABEL_176:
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
          WMsg_midl_user_free();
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
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             v58,
             *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 8LL * v58),
             0LL);
  return result;
}
