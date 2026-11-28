/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000B0B0 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     CreateLogonSid @ 0x1400063E8 (CreateLogonSid.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400064BC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x140006898 (-GetFriendlyName@@YAPEAGXZ.c)
 *     UHReportBootGood @ 0x140006920 (UHReportBootGood.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140007B28 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ??0CUser@@QEAA@XZ @ 0x14001589C (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400159C0 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140015A10 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140015D5C (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x140015DF0 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140015E84 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14001E100 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14001E224 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14001E2B0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ??2@YAPEAX_K@Z @ 0x14002B00C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002DC64 (IsMinCredGetLogonTypePresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14005E020 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // edi
  enum _SECURITY_LOGON_TYPE LogonType; // r13d
  struct _WLSM_GLOBAL_CONTEXT *v4; // r12
  CUser *v5; // rsi
  int *v6; // r14
  int *v7; // r15
  __int64 v8; // r11
  __int64 v9; // rdx
  unsigned int LastLogonInfo; // ebx
  __int64 v11; // r8
  wchar_t *p_String2; // rcx
  __int64 v13; // r10
  wchar_t *v14; // rax
  BOOL v15; // edi
  __int64 v16; // rbx
  __int64 v17; // r8
  void *v18; // rbx
  PSID LogonSid; // rax
  unsigned __int16 *String; // rax
  unsigned __int16 *v21; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v23; // rbx
  CMachine *v24; // rcx
  int IsAuditingLogFull; // r12d
  struct _WLSM_GLOBAL_CONTEXT *v26; // r14
  CUser *v27; // rax
  int v28; // r9d
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // r15d
  NTSTATUS LogonSessionData; // eax
  CMachine *v33; // rcx
  CMachine *v34; // rcx
  unsigned int v35; // eax
  wchar_t *v36; // rax
  wchar_t *v37; // r14
  wchar_t *v38; // rbx
  WCHAR *FriendlyName; // rax
  unsigned int v40; // eax
  CMachine *v41; // rcx
  unsigned int *v42; // rbx
  unsigned int v43; // edi
  HANDLE *v44; // rdi
  __int64 v45; // r11
  __int64 v46; // rdx
  CMachine *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r9
  unsigned int v50; // eax
  CMachine *v51; // rcx
  __int64 v52; // rdx
  DWORD LastError; // eax
  __int64 v54; // rdx
  __int64 v55; // r9
  DWORD v56; // eax
  CUser *v57; // rcx
  DWORD v58; // eax
  CMachine *v59; // rcx
  __int64 v60; // rdx
  _FILETIME v61; // rcx
  int v62; // eax
  __int64 result; // rax
  _BYTE v64[32]; // [rsp+0h] [rbp-498h] BYREF
  int *v65; // [rsp+48h] [rbp-450h]
  int v66; // [rsp+60h] [rbp-438h]
  int v67; // [rsp+64h] [rbp-434h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v68; // [rsp+68h] [rbp-430h]
  int v69; // [rsp+70h] [rbp-428h]
  PSID Sid; // [rsp+78h] [rbp-420h]
  bool v71; // [rsp+80h] [rbp-418h] BYREF
  int v72; // [rsp+84h] [rbp-414h]
  int v73; // [rsp+88h] [rbp-410h] BYREF
  int v74; // [rsp+8Ch] [rbp-40Ch]
  unsigned int v75; // [rsp+90h] [rbp-408h]
  int v76; // [rsp+94h] [rbp-404h]
  struct _CRED_PROV_CREDENTIAL *v77; // [rsp+98h] [rbp-400h] BYREF
  PVOID Buffer; // [rsp+A0h] [rbp-3F8h] BYREF
  _LUID LogonId; // [rsp+A8h] [rbp-3F0h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+B0h] [rbp-3E8h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-3E0h] BYREF
  DWORD v82; // [rsp+C0h] [rbp-3D8h]
  ULONG nSize; // [rsp+C4h] [rbp-3D4h] BYREF
  DWORD v84; // [rsp+C8h] [rbp-3D0h]
  unsigned int v85; // [rsp+CCh] [rbp-3CCh]
  CUser *v86; // [rsp+D0h] [rbp-3C8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-3C0h] BYREF
  _FILETIME v88; // [rsp+E0h] [rbp-3B8h] BYREF
  wchar_t *v89; // [rsp+E8h] [rbp-3B0h]
  __int64 v90; // [rsp+F0h] [rbp-3A8h]
  unsigned int v91; // [rsp+F8h] [rbp-3A0h] BYREF
  wchar_t *v92; // [rsp+100h] [rbp-398h]
  __int64 v93; // [rsp+108h] [rbp-390h]
  __int64 v94; // [rsp+110h] [rbp-388h]
  struct _QUOTA_LIMITS v95; // [rsp+118h] [rbp-380h] BYREF
  _FILETIME v96; // [rsp+148h] [rbp-350h] BYREF
  __int64 v97; // [rsp+150h] [rbp-348h]
  _DWORD v98[14]; // [rsp+158h] [rbp-340h] BYREF
  _BYTE pData[32]; // [rsp+190h] [rbp-308h] BYREF
  int *v100; // [rsp+1B0h] [rbp-2E8h]
  __int64 v101; // [rsp+1B8h] [rbp-2E0h]
  const char *v102; // [rsp+1C0h] [rbp-2D8h]
  __int64 v103; // [rsp+1C8h] [rbp-2D0h]
  _BYTE v104[32]; // [rsp+1D0h] [rbp-2C8h] BYREF
  struct _CRED_PROV_CREDENTIAL **v105; // [rsp+1F0h] [rbp-2A8h]
  __int64 v106; // [rsp+1F8h] [rbp-2A0h]
  bool *v107; // [rsp+200h] [rbp-298h]
  __int64 v108; // [rsp+208h] [rbp-290h]
  wchar_t String2; // [rsp+210h] [rbp-288h] BYREF
  __int64 v110; // [rsp+212h] [rbp-286h]
  __int64 v111; // [rsp+21Ah] [rbp-27Eh]
  __int64 v112; // [rsp+222h] [rbp-276h]
  int v113; // [rsp+22Ah] [rbp-26Eh]
  __int16 v114; // [rsp+22Eh] [rbp-26Ah]
  wchar_t String1[280]; // [rsp+230h] [rbp-268h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  SystemTimeAsFileTime = 0LL;
  v88 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(v98, 0, 0x30uLL);
  v98[2] = 0;
  v98[0] = 1;
  v66 = 87;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v69 = 0;
  v2 = 0;
  v67 = 0;
  v76 = 0;
  memset_0(String1, 0, 0x222uLL);
  LogonType = Interactive;
  Buffer = 0LL;
  ppLogonSessionData = 0LL;
  v4 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v68 = v4;
  v77 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v4 + 104LL);
  v5 = 0LL;
  v86 = 0LL;
  v73 = 0;
  v6 = (int *)((char *)v4 + 44);
  *((_DWORD *)v4 + 11) = -1073741801;
  v7 = (int *)((char *)v4 + 48);
  *((_DWORD *)v4 + 12) = 0;
  *((_DWORD *)v4 + 13) = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(0x3EAu, 0LL);
    v21 = String;
    if ( String )
    {
      WlDisplayStatus(String, 3LL, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v21);
    }
  }
  LogonSid = CreateLogonSid();
  Sid = LogonSid;
  if ( LogonSid )
  {
    v23 = *((_QWORD *)v4 + 2);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v23 + 88) )
    {
      LogonType = RemoteInteractive;
      v74 = 10;
    }
    if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = (unsigned int)MinCredGetLogonType();
      v74 = LogonType;
    }
    v24 = (CMachine *)*((_QWORD *)v4 + 2);
    if ( *((_DWORD *)v24 + 37) == 3 )
    {
      LogonType = Interactive;
      v74 = 2;
    }
    if ( *((_DWORD *)v24 + 57) )
    {
      LogonType = Interactive;
      v74 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v24);
    GetSystemTimeAsFileTime((LPFILETIME)v68 + 7);
    v65 = v6;
    v26 = v68;
    LastLogonInfo = AuthenticateUser(v68, LogonType, Sid, v77, &LogonId, &Handle, &v95, &Buffer, &v91, v65, v7, &v73);
    v66 = LastLogonInfo;
    CleanupAutoLogonCredentials(v68, LastLogonInfo);
    if ( LastLogonInfo )
    {
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_88;
      }
      v48 = 44LL;
      v49 = LastLogonInfo;
    }
    else
    {
      v27 = (CUser *)operator new(0x1C0uLL);
      if ( v27 )
        v5 = CUser::CUser(v27);
      else
        v5 = 0LL;
      v86 = v5;
      if ( !v5 )
      {
        LastLogonInfo = 14;
        v66 = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
          v4 = v68;
          v2 = v67;
          v31 = v69;
          goto LABEL_28;
        }
LABEL_88:
        v4 = v68;
        v2 = v67;
        v31 = v69;
LABEL_28:
        LogonSid = Sid;
        goto LABEL_198;
      }
      v29 = CUser::Initialize(v5, *(struct CGlobalStore **)v68, *((struct CSession **)v68 + 2), v28);
      LastLogonInfo = v29;
      v66 = v29;
      if ( v29 )
      {
        v47 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_88;
        }
        v48 = 46LL;
        v49 = v29;
      }
      else
      {
        v30 = CUser::InitializeLogonData(
                v5,
                Sid,
                LogonId,
                Handle,
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                v73,
                (const struct _FILETIME *)v68 + 7,
                &v95);
        LastLogonInfo = v30;
        v66 = v30;
        if ( !v30 )
        {
          v31 = 1;
          v69 = 1;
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
                &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                (unsigned int)LogonSessionData);
            }
          }
          else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent() )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
            }
            v50 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v68 + 2) + 88LL), 0LL);
            if ( v50 )
            {
              if ( v50 == 5 )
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
                    &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                    5LL);
                }
                v66 = 5;
                v4 = v68;
                v2 = v67;
                goto LABEL_28;
              }
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  51LL,
                  &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                  v50);
              }
            }
            else
            {
              *(_DWORD *)(*((_QWORD *)v68 + 2) + 260LL) = 1;
              v33 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                v46 = 49LL;
                goto LABEL_75;
              }
            }
          }
          else
          {
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v46 = 52LL;
LABEL_75:
              WPP_SF_(*((_QWORD *)v33 + 2), v46, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
            }
          }
          if ( *(_DWORD *)(*(_QWORD *)v26 + 136LL)
            && CMachine::GetMachinePolicy(*((CMachine **)v26 + 1), L"SafeModeBlockNonAdmins", 0)
            && !*((_DWORD *)v5 + 36) )
          {
            LastLogonInfo = 5;
            v66 = 5;
            v4 = v26;
            *((_DWORD *)v26 + 13) = 2037;
            v51 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_134;
            }
            v52 = 54LL;
LABEL_133:
            WPP_SF_(*((_QWORD *)v51 + 2), v52, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
LABEL_134:
            v2 = v67;
            goto LABEL_28;
          }
          if ( IsAuditingLogFull && !*((_DWORD *)v5 + 36) )
          {
            LastLogonInfo = 5;
            v66 = 5;
            v4 = v26;
            *((_DWORD *)v26 + 13) = 2030;
            v51 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_134;
            }
            v52 = 55LL;
            goto LABEL_133;
          }
          LastLogonInfo = 0;
          v82 = 0;
          if ( !ImpersonateLoggedOnUser(*((HANDLE *)v5 + 17)) )
          {
            LastError = GetLastError();
            LastLogonInfo = LastError;
            v82 = LastError;
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_55:
              v66 = LastLogonInfo;
              if ( LastLogonInfo )
              {
                if ( v34 == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)v34 + 7) & 0x1000) == 0
                  || *((_BYTE *)v34 + 25) < 2u )
                {
                  goto LABEL_150;
                }
                v54 = 56LL;
                v55 = LastLogonInfo;
              }
              else
              {
                nSize = 273;
                if ( !GetUserNameExW(NameSamCompatible, (LPWSTR)String1, &nSize) )
                {
                  v56 = GetLastError();
                  LastLogonInfo = v56;
                  v66 = v56;
                  v57 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      57LL,
                      &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                      v56);
                  }
                  CUser::StopImpersonating(v57);
                  v4 = v26;
                  goto LABEL_134;
                }
                v35 = CUser::SetSamCompatibleUserName(v5, String1);
                LastLogonInfo = v35;
                v66 = v35;
                if ( !v35 )
                {
                  v36 = wcschr(String1, 0x5Cu);
                  if ( v36 )
                  {
                    v37 = String1;
                    *v36 = 0;
                    v38 = v36 + 1;
                  }
                  else
                  {
                    v38 = String1;
                    v37 = (wchar_t *)&pPassword;
                  }
                  FriendlyName = GetFriendlyName();
                  if ( FriendlyName )
                    *((_QWORD *)v5 + 14) = FriendlyName;
                  v84 = 0;
                  if ( !RevertToSelf() )
                  {
                    v58 = GetLastError();
                    v84 = v58;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        20LL,
                        &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
                        v58);
                    }
                  }
                  v40 = CUser::SetUserName(v5, v38);
                  LastLogonInfo = v40;
                  v66 = v40;
                  if ( v40 )
                  {
                    v59 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
                      goto LABEL_170;
                    }
                    v60 = 59LL;
                  }
                  else
                  {
                    v40 = CUser::SetDomainName(v5, v37);
                    LastLogonInfo = v40;
                    v66 = v40;
                    if ( !v40 )
                    {
                      v4 = v68;
                      v42 = (unsigned int *)(*((_QWORD *)v68 + 1) + 88LL);
                      CMachine::RegQueryDWORD(
                        v41,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        L"DisplayLastLogonInfo",
                        0,
                        v42);
                      v43 = *v42;
                      if ( *v42 )
                      {
                        LastLogonInfo = CUser::RetrieveLastLogonInfo(v5);
                        v66 = LastLogonInfo;
                        if ( LastLogonInfo )
                        {
                          if ( v43 == 1 )
                          {
                            *((_DWORD *)v68 + 13) = 2031;
                            v51 = WPP_GLOBAL_Control;
                            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                            {
                              goto LABEL_134;
                            }
                            v52 = 61LL;
                            goto LABEL_133;
                          }
                        }
                      }
                      String2 = 0;
                      v110 = 0LL;
                      v111 = 0LL;
                      v112 = 0LL;
                      v113 = 0;
                      v114 = 0;
                      v72 = 16;
                      v44 = (HANDLE *)*((_QWORD *)v68 + 1);
                      LastLogonInfo = 0;
                      v75 = 0;
                      if ( v64 == (_BYTE *)-528LL )
                      {
                        if ( !v44[8] )
                        {
LABEL_183:
                          LastLogonInfo = CMachine::FetchMachineName((CMachine *)v44);
                          v75 = LastLogonInfo;
LABEL_68:
                          if ( !LastLogonInfo && v64 != (_BYTE *)-132LL )
                          {
                            v14 = (wchar_t *)v44[8];
                            v45 = -1LL;
                            do
                              ++v45;
                            while ( v14[v45] );
                            v8 = (unsigned int)(v45 + 1);
                            if ( (unsigned int)v8 > 0x10 )
                            {
                              LastLogonInfo = 122;
                            }
                            else
                            {
                              v9 = (unsigned int)v8;
                              LastLogonInfo = 0;
                              v11 = 2147483646LL;
                              if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
                                LastLogonInfo = -2147024809;
                              v85 = LastLogonInfo;
                              if ( (LastLogonInfo & 0x80000000) != 0 )
                              {
                                if ( (_DWORD)v8 )
                                  String2 = 0;
                              }
                              else
                              {
                                v94 = 2147483646LL;
                                v92 = v14;
                                v93 = (unsigned int)v8;
                                p_String2 = &String2;
                                v89 = &String2;
                                LastLogonInfo = 0;
                                v13 = 0LL;
                                v90 = 0LL;
                                while ( v9 )
                                {
                                  if ( !v11 || !*v14 )
                                    goto LABEL_17;
                                  *p_String2++ = *v14;
                                  v89 = p_String2;
                                  v92 = ++v14;
                                  v93 = --v9;
                                  v94 = --v11;
                                  v90 = ++v13;
                                }
                                v89 = --p_String2;
                                v90 = v13 - 1;
                                LastLogonInfo = -2147024774;
LABEL_17:
                                *p_String2 = 0;
                                v85 = LastLogonInfo;
                              }
                              LastLogonInfo = (unsigned __int16)LastLogonInfo;
                            }
                            v75 = LastLogonInfo;
                            v72 = v8;
                          }
                          v66 = LastLogonInfo;
                          if ( !LastLogonInfo )
                          {
                            v15 = _wcsicmp(v37, &String2) == 0;
                            *((_DWORD *)v5 + 72) = v15;
                            v16 = *(_QWORD *)v4;
                            if ( !*(_QWORD *)(*(_QWORD *)v4 + 264LL)
                              && hProvider > 5u
                              && (qword_14008B1B0 & 0x200000000002LL) != 0
                              && (qword_14008B1B8 & 0x200000000002LL) == qword_14008B1B8 )
                            {
                              v67 = *(_DWORD *)(*(_QWORD *)(v16 + 256) + 88LL);
                              v100 = &v67;
                              v101 = 4LL;
                              v96 = (_FILETIME)59LL;
                              v102 = "Tried to get WinLogonActivity Activity when there was none.";
                              v103 = 60LL;
                              TlgWrite(
                                (TraceLoggingHProvider)&hProvider,
                                &unk_140078AA6,
                                0LL,
                                0LL,
                                4u,
                                (EVENT_DATA_DESCRIPTOR *)pData);
                            }
                            v17 = *(_QWORD *)(v16 + 264);
                            if ( v17
                              && hProvider > 5u
                              && (qword_14008B1B0 & 0x200000000000LL) != 0
                              && (qword_14008B1B8 & 0x200000000000LL) == qword_14008B1B8 )
                            {
                              LODWORD(v77) = *(_DWORD *)(*((_QWORD *)v4 + 2) + 88LL);
                              v105 = &v77;
                              v106 = 4LL;
                              v71 = !v15;
                              v107 = &v71;
                              v108 = 1LL;
                              TlgWrite(
                                (TraceLoggingHProvider)&hProvider,
                                &unk_140078DCC,
                                (LPCGUID)(v17 + 8),
                                0LL,
                                4u,
                                (EVENT_DATA_DESCRIPTOR *)v104);
                            }
                            v2 = 29;
                            v76 = 29;
                            UHReportBootGood();
                            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                            {
                              WPP_SF_(
                                *((_QWORD *)WPP_GLOBAL_Control + 2),
                                63LL,
                                &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
                            }
                            v18 = (void *)*((_QWORD *)v5 + 17);
                            RtlEnterCriticalSection(&s_LogoffThreadCritSec);
                            hToken = v18;
                            RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
                            *((_QWORD *)v4 + 3) = v5;
                            v5 = 0LL;
                            v86 = 0LL;
                            LastLogonInfo = 0;
                            v66 = 0;
                            goto LABEL_28;
                          }
                          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                          {
                            WPP_SF_D(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              62LL,
                              &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                              LastLogonInfo);
                          }
                          goto LABEL_134;
                        }
                        HeapFree(v44[1], 0, v44[8]);
                        v44[8] = 0LL;
                      }
                      if ( v44[8] )
                        goto LABEL_68;
                      goto LABEL_183;
                    }
                    v59 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
LABEL_170:
                      v4 = v68;
                      goto LABEL_134;
                    }
                    v60 = 60LL;
                  }
                  WPP_SF_D(*((_QWORD *)v59 + 2), v60, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v40);
                  goto LABEL_170;
                }
                v34 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
LABEL_150:
                  v4 = v26;
                  goto LABEL_134;
                }
                v54 = 58LL;
                v55 = v35;
              }
              WPP_SF_D(*((_QWORD *)v34 + 2), v54, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v55);
              goto LABEL_150;
            }
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              19LL,
              &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
              LastError);
          }
          v34 = WPP_GLOBAL_Control;
          goto LABEL_55;
        }
        v47 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          v31 = v69;
          goto LABEL_150;
        }
        v48 = 47LL;
        v49 = v30;
      }
    }
    WPP_SF_D(*((_QWORD *)v47 + 2), v48, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v49);
    goto LABEL_88;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    LogonSid = Sid;
  }
  LastLogonInfo = 14;
  v66 = 14;
  v31 = v69;
LABEL_198:
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 29 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v4);
  if ( LastLogonInfo )
  {
    if ( v5 )
      (**(void (__fastcall ***)(CUser *, __int64))v5)(v5, 1LL);
    if ( !v31 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v73 )
          LsaFreeReturnBuffer(Buffer);
        else
          MemoryFree(Buffer);
      }
    }
  }
  LODWORD(v77) = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v96 = (_FILETIME)&v77;
    v97 = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v96);
  }
  v61 = v88;
  if ( !*(_QWORD *)&v88 )
  {
    GetSystemTimeAsFileTime(&v88);
    v61 = v88;
  }
  v98[6] = LastLogonInfo;
  v98[4] = 1;
  if ( !*(_QWORD *)&v61 )
  {
    GetSystemTimeAsFileTime(&v96);
    v61 = v96;
  }
  v62 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v61 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v62 = (*(_QWORD *)&v61 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v98[10] = v62;
  v98[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v98);
  *((_DWORD *)v4 + 10) = LastLogonInfo;
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
