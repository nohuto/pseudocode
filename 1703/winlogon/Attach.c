/*
 * XREFs of Attach @ 0x14006D308
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x14003D4E0 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x14006CF64 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     WPP_SF_SL @ 0x14006D7B8 (WPP_SF_SL_ea_14006D7B8.c)
 */

int Attach()
{
  DWORD v0; // esi
  int result; // eax
  HANDLE v2; // rbp
  int v3; // eax
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // edx
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  char *v11; // rax
  WCHAR v12; // r8
  WCHAR *v13; // rax
  char LastError; // al
  int v15; // edx
  int v16; // r8d
  CSession *v17; // rcx
  unsigned __int16 v18; // dx
  PULONG ReturnLength; // [rsp+20h] [rbp-518h]
  __int64 ProcessInformation; // [rsp+60h] [rbp-4D8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-4D0h] BYREF
  ULONG v22; // [rsp+70h] [rbp-4C8h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+78h] [rbp-4C0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-4A8h] BYREF
  WCHAR CommandLine[264]; // [rsp+100h] [rbp-438h] BYREF
  unsigned __int16 v26[264]; // [rsp+310h] [rbp-228h] BYREF

  v0 = g_AttachProcessId;
  result = FoundDebugger(v26);
  if ( !result )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_D(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xEu,
               (__int64)&WPP_20bff2f2e9df3265b0c3111e56acb69b_Traceguids,
               v0);
    }
    return result;
  }
  v2 = OpenProcess(0x400u, 0, v0);
  if ( v2 )
  {
    ProcessInformation = 0LL;
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, &v22);
    if ( v3 < 0 )
    {
      RtlNtStatusToDosError(v3);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v18 = 19;
    }
    else
    {
      if ( OpenProcessToken(v2, 0x2000000u, &TokenHandle) )
      {
        memset_0(&StartupInfo, 0, sizeof(StartupInfo));
        StartupInfo.cb = 104;
        memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
        LODWORD(ReturnLength) = v0;
        StringCchPrintfW((unsigned __int16 *)CommandLine, 260LL, L"%s -d -p %d", v26, ReturnLength);
        if ( ProcessInformation )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_20bff2f2e9df3265b0c3111e56acb69b_Traceguids,
              v0);
          }
          v4 = 260LL;
          v5 = CommandLine;
          do
          {
            if ( !*v5 )
              break;
            ++v5;
            --v4;
          }
          while ( v4 );
          v6 = -2147024809;
          if ( v4 )
          {
            v6 = 0;
            v7 = 260 - v4;
          }
          else
          {
            v7 = 0LL;
          }
          if ( v6 >= 0 )
          {
            v8 = &CommandLine[v7];
            v9 = 260 - v7;
            if ( 260 != v7 )
            {
              v10 = 2147483646LL;
              v11 = (char *)((char *)L" -pv" - (char *)v8);
              do
              {
                if ( !v10 )
                  break;
                v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
                if ( !v12 )
                  break;
                *v8 = v12;
                --v10;
                ++v8;
                --v9;
              }
              while ( v9 );
            }
            v13 = v8 - 1;
            if ( v9 )
              v13 = v8;
            *v13 = 0;
          }
        }
        if ( CreateProcessAsUserW(
               TokenHandle,
               0LL,
               CommandLine,
               0LL,
               0LL,
               0,
               0,
               0LL,
               0LL,
               &StartupInfo,
               &lpProcessInformation) )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x10u,
              (__int64)&WPP_20bff2f2e9df3265b0c3111e56acb69b_Traceguids);
          }
          CloseHandle(lpProcessInformation.hThread);
          CloseHandle(lpProcessInformation.hProcess);
        }
        else
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, v16, (unsigned int)CommandLine, LastError);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      GetLastError();
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v18 = 18;
    }
    WPP_SF_DD(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_20bff2f2e9df3265b0c3111e56acb69b_Traceguids, v0);
    return CloseHandle(v2);
  }
  result = GetLastError();
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_DD(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0x14u,
             (__int64)&WPP_20bff2f2e9df3265b0c3111e56acb69b_Traceguids,
             v0);
  }
  return result;
}
