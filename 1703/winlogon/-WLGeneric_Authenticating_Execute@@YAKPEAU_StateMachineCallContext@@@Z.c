/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720
 * Callers:
 *     StateMachineWorkerCallback @ 0x140014210 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000B820 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000B9E0 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14000BAFC (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     UHReportBootGood @ 0x14000BB80 (UHReportBootGood.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14000BD18 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000BD98 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     CreateLogonSid @ 0x14000D3D4 (CreateLogonSid.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400103A4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ??0CUser@@QEAA@XZ @ 0x14001B608 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001B798 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001B7E0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x14001BB68 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14001BBF8 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14001BC88 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x14002AA6C (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ??2@YAPEAX_K@Z @ 0x14002AE14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002CF44 (IsMinCredGetLogonTypePresent.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140062FB4 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // edi
  enum _SECURITY_LOGON_TYPE LogonType; // r13d
  int *v4; // r12
  CUser *v5; // rsi
  int *v6; // r14
  int *v7; // r15
  __int64 v8; // r11
  __int64 v9; // rdx
  unsigned int MachineName; // ebx
  __int64 v11; // r8
  wchar_t *v12; // rcx
  __int64 v13; // r10
  wchar_t *v14; // rax
  BOOL v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 GlobalTraceLoggingActivity; // r8
  void *v19; // rbx
  PSID LogonSid; // rax
  unsigned __int16 *String; // rax
  unsigned __int16 *v22; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v24; // rbx
  CMachine *v25; // rcx
  int IsAuditingLogFull; // r12d
  _FILETIME v27; // r14
  CUser *v28; // rax
  int v29; // r9d
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // r15d
  NTSTATUS LogonSessionData; // eax
  CSession *v34; // rcx
  CSession *v35; // rcx
  unsigned int v36; // eax
  wchar_t *v37; // rax
  wchar_t *v38; // r14
  wchar_t *v39; // rbx
  unsigned __int16 *FriendlyName; // rax
  unsigned int v41; // eax
  CMachine *v42; // rcx
  unsigned int *v43; // rbx
  unsigned int v44; // edi
  CMachine *v45; // rdi
  __int64 v46; // r11
  CSession *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r9
  unsigned int v50; // eax
  __int64 v51; // rdx
  CSession *v52; // rcx
  __int64 v53; // rdx
  DWORD LastError; // eax
  __int64 v55; // rdx
  __int64 v56; // r9
  DWORD v57; // eax
  CUser *v58; // rcx
  DWORD v59; // eax
  CSession *v60; // rcx
  __int64 v61; // rdx
  _FILETIME v62; // rcx
  int v63; // eax
  __int64 result; // rax
  int *v65; // [rsp+48h] [rbp-410h]
  int v66; // [rsp+64h] [rbp-3F4h] BYREF
  _FILETIME v67; // [rsp+68h] [rbp-3F0h] BYREF
  int v68; // [rsp+70h] [rbp-3E8h]
  PSID Sid; // [rsp+78h] [rbp-3E0h]
  bool v70; // [rsp+80h] [rbp-3D8h] BYREF
  int v71; // [rsp+84h] [rbp-3D4h] BYREF
  int v72; // [rsp+88h] [rbp-3D0h]
  struct _CRED_PROV_CREDENTIAL *v73; // [rsp+90h] [rbp-3C8h] BYREF
  unsigned int v74; // [rsp+98h] [rbp-3C0h]
  int v75; // [rsp+9Ch] [rbp-3BCh]
  _LUID LogonId; // [rsp+A0h] [rbp-3B8h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+A8h] [rbp-3B0h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-3A8h] BYREF
  PVOID Buffer; // [rsp+B8h] [rbp-3A0h] BYREF
  DWORD v80; // [rsp+C0h] [rbp-398h]
  ULONG nSize; // [rsp+C4h] [rbp-394h] BYREF
  DWORD v82; // [rsp+C8h] [rbp-390h]
  unsigned int v83; // [rsp+CCh] [rbp-38Ch]
  CUser *v84; // [rsp+D0h] [rbp-388h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-380h] BYREF
  _FILETIME v86; // [rsp+E0h] [rbp-378h] BYREF
  wchar_t *v87; // [rsp+E8h] [rbp-370h]
  __int64 v88; // [rsp+F0h] [rbp-368h]
  unsigned int v89; // [rsp+F8h] [rbp-360h] BYREF
  wchar_t *v90; // [rsp+100h] [rbp-358h]
  __int64 v91; // [rsp+108h] [rbp-350h]
  __int64 v92; // [rsp+110h] [rbp-348h]
  struct _QUOTA_LIMITS v93; // [rsp+118h] [rbp-340h] BYREF
  _DWORD v94[14]; // [rsp+148h] [rbp-310h] BYREF
  char pData[32]; // [rsp+180h] [rbp-2D8h] BYREF
  int *v96; // [rsp+1A0h] [rbp-2B8h]
  __int64 v97; // [rsp+1A8h] [rbp-2B0h]
  bool *v98; // [rsp+1B0h] [rbp-2A8h]
  __int64 v99; // [rsp+1B8h] [rbp-2A0h]
  wchar_t String2[4]; // [rsp+1D0h] [rbp-288h] BYREF
  __int64 v101; // [rsp+1D8h] [rbp-280h]
  wchar_t String1[280]; // [rsp+1F0h] [rbp-268h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  SystemTimeAsFileTime = 0LL;
  v86 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(v94, 0, 0x30uLL);
  v94[2] = 0;
  v94[0] = 1;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v68 = 0;
  v2 = 0;
  v66 = 0;
  v75 = 0;
  memset_0(String1, 0, 0x222uLL);
  LogonType = Interactive;
  Buffer = 0LL;
  ppLogonSessionData = 0LL;
  v4 = (int *)*((_QWORD *)a1 + 1);
  v67 = (_FILETIME)v4;
  v73 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v4 + 104LL);
  v5 = 0LL;
  v84 = 0LL;
  v71 = 0;
  v6 = v4 + 11;
  v4[11] = -1073741801;
  v7 = v4 + 12;
  v4[12] = 0;
  v4[13] = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(0x3EAu, 0LL);
    v22 = String;
    if ( String )
    {
      WlDisplayStatus(String, 3LL, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
  }
  LogonSid = (PSID)CreateLogonSid();
  Sid = LogonSid;
  if ( LogonSid )
  {
    v24 = *((_QWORD *)v4 + 2);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v24 + 88) )
    {
      LogonType = RemoteInteractive;
      v72 = 10;
    }
    if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = (unsigned int)MinCredGetLogonType();
      v72 = LogonType;
    }
    v25 = (CMachine *)*((_QWORD *)v4 + 2);
    if ( *((_DWORD *)v25 + 37) == 3 )
    {
      LogonType = Interactive;
      v72 = 2;
    }
    if ( *((_DWORD *)v25 + 57) )
    {
      LogonType = Interactive;
      v72 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v25);
    GetSystemTimeAsFileTime((LPFILETIME)(*(_QWORD *)&v67 + 56LL));
    v65 = v6;
    v27 = v67;
    MachineName = AuthenticateUser(
                    *(struct _WLSM_GLOBAL_CONTEXT **)&v67,
                    LogonType,
                    Sid,
                    v73,
                    &LogonId,
                    &Handle,
                    &v93,
                    &Buffer,
                    &v89,
                    v65,
                    v7,
                    &v71);
    CleanupAutoLogonCredentials(*(struct _WLSM_GLOBAL_CONTEXT **)&v67, MachineName);
    if ( MachineName )
    {
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_81;
      }
      v48 = 44LL;
      v49 = MachineName;
    }
    else
    {
      v28 = (CUser *)operator new(0x238uLL);
      if ( v28 )
        v5 = CUser::CUser(v28);
      else
        v5 = 0LL;
      v84 = v5;
      if ( !v5 )
      {
        MachineName = 14;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
          v4 = (int *)v67;
          v2 = v66;
          v32 = v68;
          goto LABEL_27;
        }
LABEL_81:
        v4 = (int *)v67;
        v2 = v66;
        v32 = v68;
LABEL_27:
        LogonSid = Sid;
        goto LABEL_189;
      }
      v30 = CUser::Initialize(v5, **(struct CGlobalStore ***)&v67, *(struct CSession **)(*(_QWORD *)&v67 + 16LL), v29);
      MachineName = v30;
      if ( v30 )
      {
        v47 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_81;
        }
        v48 = 46LL;
        v49 = v30;
      }
      else
      {
        v31 = CUser::InitializeLogonData(
                v5,
                Sid,
                LogonId,
                Handle,
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                v71,
                (const struct _FILETIME *)(*(_QWORD *)&v67 + 56LL),
                &v93);
        MachineName = v31;
        if ( !v31 )
        {
          v32 = 1;
          v68 = 1;
          LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
          if ( LogonSessionData < 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                53LL,
                &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                (unsigned int)LogonSessionData);
            }
          }
          else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent() )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
            }
            v50 = EnableDisableElevationForSessionWorker(
                    *(unsigned int *)(*(_QWORD *)(*(_QWORD *)&v67 + 16LL) + 88LL),
                    0LL);
            if ( v50 )
            {
              if ( v50 == 5 )
              {
                if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  MachineName = 5;
                }
                else
                {
                  MachineName = 5;
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    50LL,
                    &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                    5LL);
                }
                v4 = (int *)v67;
                v2 = v66;
                goto LABEL_27;
              }
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  51LL,
                  &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                  v50);
              }
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v67 + 16LL) + 260LL) = 1;
              v34 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                v51 = 49LL;
LABEL_118:
                WPP_SF_(*((_QWORD *)v34 + 2), v51, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
              }
            }
          }
          else
          {
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v51 = 52LL;
              goto LABEL_118;
            }
          }
          if ( *(_DWORD *)(**(_QWORD **)&v27 + 136LL)
            && CMachine::GetMachinePolicy(*(CMachine **)(*(_QWORD *)&v27 + 8LL), L"SafeModeBlockNonAdmins", 0)
            && !*((_DWORD *)v5 + 38) )
          {
            MachineName = 5;
            v4 = (int *)v27;
            *(_DWORD *)(*(_QWORD *)&v27 + 52LL) = 2037;
            v52 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_130;
            }
            v53 = 54LL;
            goto LABEL_129;
          }
          if ( IsAuditingLogFull && !*((_DWORD *)v5 + 38) )
          {
            MachineName = 5;
            v4 = (int *)v27;
            *(_DWORD *)(*(_QWORD *)&v27 + 52LL) = 2030;
            v52 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_130;
            }
            v53 = 55LL;
            goto LABEL_129;
          }
          MachineName = 0;
          v80 = 0;
          if ( !ImpersonateLoggedOnUser(*((HANDLE *)v5 + 17)) )
          {
            LastError = GetLastError();
            MachineName = LastError;
            v80 = LastError;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_52:
              if ( MachineName )
              {
                if ( v35 == (CSession *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)v35 + 7) & 0x1000) == 0
                  || *((_BYTE *)v35 + 25) < 2u )
                {
                  goto LABEL_146;
                }
                v55 = 56LL;
                v56 = MachineName;
              }
              else
              {
                nSize = 273;
                if ( !GetUserNameExW(NameSamCompatible, (LPWSTR)String1, &nSize) )
                {
                  v57 = GetLastError();
                  MachineName = v57;
                  v58 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      57LL,
                      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                      v57);
                  }
                  CUser::StopImpersonating(v58);
                  v4 = (int *)v27;
                  goto LABEL_130;
                }
                v36 = CUser::SetSamCompatibleUserName(v5, String1);
                MachineName = v36;
                if ( !v36 )
                {
                  v37 = wcschr(String1, 0x5Cu);
                  if ( v37 )
                  {
                    v38 = String1;
                    *v37 = 0;
                    v39 = v37 + 1;
                  }
                  else
                  {
                    v39 = String1;
                    v38 = (wchar_t *)&pPassword;
                  }
                  FriendlyName = GetFriendlyName();
                  if ( FriendlyName )
                    *((_QWORD *)v5 + 14) = FriendlyName;
                  v82 = 0;
                  if ( !RevertToSelf() )
                  {
                    v59 = GetLastError();
                    v82 = v59;
                    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        22LL,
                        &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
                        v59);
                    }
                  }
                  v41 = CUser::SetUserName(v5, v39);
                  MachineName = v41;
                  if ( v41 )
                  {
                    v60 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
                      goto LABEL_166;
                    }
                    v61 = 59LL;
                  }
                  else
                  {
                    v41 = CUser::SetDomainName(v5, v38);
                    MachineName = v41;
                    if ( !v41 )
                    {
                      v4 = (int *)v67;
                      v43 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)&v67 + 8LL) + 88LL);
                      CMachine::RegQueryDWORD(
                        v42,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        L"DisplayLastLogonInfo",
                        0,
                        v43);
                      v44 = *v43;
                      if ( !*v43 || (MachineName = CUser::RetrieveLastLogonInfo(v5)) == 0 || v44 != 1 )
                      {
                        memset_0(String2, 0, 0x20uLL);
                        LODWORD(v73) = 16;
                        v45 = *(CMachine **)(*(_QWORD *)&v67 + 8LL);
                        MachineName = 0;
                        v74 = 0;
                        if ( !*((_QWORD *)v45 + 8) )
                        {
                          MachineName = CMachine::FetchMachineName(v45);
                          v74 = MachineName;
                        }
                        if ( !MachineName )
                        {
                          v14 = (wchar_t *)*((_QWORD *)v45 + 8);
                          v46 = -1LL;
                          do
                            ++v46;
                          while ( v14[v46] );
                          v8 = (unsigned int)(v46 + 1);
                          if ( (unsigned int)v8 > 0x10 )
                          {
                            MachineName = 122;
                          }
                          else
                          {
                            v9 = (unsigned int)v8;
                            MachineName = 0;
                            v11 = 2147483646LL;
                            if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
                              MachineName = -2147024809;
                            v83 = MachineName;
                            if ( (MachineName & 0x80000000) != 0 )
                            {
                              if ( (_DWORD)v8 )
                                String2[0] = 0;
                            }
                            else
                            {
                              v92 = 2147483646LL;
                              v90 = v14;
                              v91 = (unsigned int)v8;
                              v12 = String2;
                              v87 = String2;
                              MachineName = 0;
                              v13 = 0LL;
                              v88 = 0LL;
                              while ( v9 )
                              {
                                if ( !v11 || !*v14 )
                                  goto LABEL_17;
                                *v12++ = *v14;
                                v87 = v12;
                                v90 = ++v14;
                                v91 = --v9;
                                v92 = --v11;
                                v88 = ++v13;
                              }
                              v87 = --v12;
                              v88 = v13 - 1;
                              MachineName = -2147024774;
LABEL_17:
                              *v12 = 0;
                              v83 = MachineName;
                            }
                            MachineName = (unsigned __int16)MachineName;
                          }
                          v74 = MachineName;
                          LODWORD(v73) = v8;
                        }
                        if ( !MachineName )
                        {
                          v15 = _wcsicmp(v38, String2) == 0;
                          *((_DWORD *)v5 + 74) = v15;
                          GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v4);
                          if ( GlobalTraceLoggingActivity )
                          {
                            if ( hProvider > 5u && (qword_1400921D0 & 0x200000000000LL) != 0 )
                            {
                              v17 = qword_1400921D8 & 0x200000000000LL;
                              if ( (qword_1400921D8 & 0x200000000000LL) == qword_1400921D8 )
                              {
                                v66 = *(_DWORD *)(*((_QWORD *)v4 + 2) + 88LL);
                                v96 = &v66;
                                v97 = 4LL;
                                v70 = !v15;
                                v98 = &v70;
                                v99 = 1LL;
                                TlgWrite(
                                  (TraceLoggingHProvider)&hProvider,
                                  &unk_14007EF43,
                                  (LPCGUID)(GlobalTraceLoggingActivity + 8),
                                  0LL,
                                  4u,
                                  (EVENT_DATA_DESCRIPTOR *)pData);
                              }
                            }
                          }
                          v2 = 29;
                          v75 = 29;
                          UHReportBootGood(v17, v16, GlobalTraceLoggingActivity);
                          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                          {
                            WPP_SF_(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              63LL,
                              &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
                          }
                          v19 = (void *)*((_QWORD *)v5 + 17);
                          RtlEnterCriticalSection(&s_LogoffThreadCritSec);
                          hToken = v19;
                          RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
                          *((_QWORD *)v4 + 3) = v5;
                          v5 = 0LL;
                          v84 = 0LL;
                          MachineName = 0;
                          goto LABEL_27;
                        }
                        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            62LL,
                            &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                            MachineName);
                        }
                        goto LABEL_130;
                      }
                      *(_DWORD *)(*(_QWORD *)&v67 + 52LL) = 2031;
                      v52 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
LABEL_130:
                        v2 = v66;
                        goto LABEL_27;
                      }
                      v53 = 61LL;
LABEL_129:
                      WPP_SF_(*((_QWORD *)v52 + 2), v53, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
                      goto LABEL_130;
                    }
                    v60 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
LABEL_166:
                      v4 = (int *)v67;
                      goto LABEL_130;
                    }
                    v61 = 60LL;
                  }
                  WPP_SF_D(*((_QWORD *)v60 + 2), v61, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v41);
                  goto LABEL_166;
                }
                v35 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
LABEL_146:
                  v4 = (int *)v27;
                  goto LABEL_130;
                }
                v55 = 58LL;
                v56 = v36;
              }
              WPP_SF_D(*((_QWORD *)v35 + 2), v55, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v56);
              goto LABEL_146;
            }
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              21LL,
              &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
              LastError);
          }
          v35 = WPP_GLOBAL_Control;
          goto LABEL_52;
        }
        v47 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          v32 = v68;
          goto LABEL_146;
        }
        v48 = 47LL;
        v49 = v31;
      }
    }
    WPP_SF_D(*((_QWORD *)v47 + 2), v48, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v49);
    goto LABEL_81;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    LogonSid = Sid;
  }
  MachineName = 14;
  v32 = v68;
LABEL_189:
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 29 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v4);
  if ( MachineName )
  {
    if ( v5 )
      (**(void (__fastcall ***)(CUser *, __int64))v5)(v5, 1LL);
    if ( !v32 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v71 )
          LsaFreeReturnBuffer(Buffer);
        else
          MemoryFree(Buffer);
      }
    }
  }
  LODWORD(v73) = MachineName;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    *(_QWORD *)String2 = &v73;
    v101 = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)String2);
  }
  v62 = v86;
  if ( !*(_QWORD *)&v86 )
  {
    GetSystemTimeAsFileTime(&v86);
    v62 = v86;
  }
  v94[6] = MachineName;
  v94[4] = 1;
  if ( !*(_QWORD *)&v62 )
  {
    GetSystemTimeAsFileTime(&v67);
    v62 = v67;
  }
  v63 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v62 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v63 = (*(_QWORD *)&v62 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v94[10] = v63;
  v94[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v94);
  v4[10] = MachineName;
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
