/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x14005B11C
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14005ECFC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     QuerySetupDWORDValue @ 0x14002A54C (QuerySetupDWORDValue.c)
 *     WPP_SF_DS @ 0x14002AA3C (WPP_SF_DS.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _alloca_probe @ 0x14002E580 (_alloca_probe.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x14005B518 (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14005B77C (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x14006B8E4 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 */

__int64 __fastcall ExecuteSetup(void *a1)
{
  struct _REG_CHANGE *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // edx
  const wchar_t *v5; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v7; // ax
  const wchar_t *v8; // r9
  int v9; // ebx
  DWORD v10; // eax
  unsigned int v11; // ebx
  int v12; // edi
  DWORD v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  DWORD LastError; // eax
  DWORD ExitCode[2]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hHandle[4]; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+A0h] [rbp-60h] BYREF
  const wchar_t *v25; // [rsp+A8h] [rbp-58h]
  const wchar_t *v26; // [rsp+B0h] [rbp-50h]
  const wchar_t *v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+DCh] [rbp-24h]
  __int16 v29; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v31[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  v2 = (struct _REG_CHANGE *)&WinlogonSetupChanges;
  hObject = (HANDLE)-1LL;
  v22 = -1LL;
  v3 = 6LL;
  do
  {
    UpdateRegistryItem(v2);
    v2 = (struct _REG_CHANGE *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  PrepareSetupExecution(Data, v4, ExitCode);
  if ( dword_1400902EC == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v5 = (const wchar_t *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v7 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
    v7 = 0x8000;
  if ( (((unsigned __int16)AsyncKeyState | (unsigned __int16)v7) & 0x8000) != 0 )
  {
    v8 = L"-d";
    if ( v7 >= 0 )
      v8 = (const wchar_t *)&pPassword;
    StringCchPrintfW(v31, 1024LL, L"ntsd %s %s", v8, Data);
    v5 = v31;
  }
  memset_0(&v24, 0, 0x68uLL);
  v24 = 104;
  v29 = 5;
  v25 = v5;
  v26 = L"winsta0\\Default";
  v27 = v5;
  v28 = 1;
  if ( !(unsigned int)GetTiToken(&hObject) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_d5dfe0943cdd358ca246839e0bc75770_Traceguids, v5);
    }
    GetLastError();
  }
  v9 = CreateProcessInternalW(hObject, 0LL, v5, 0LL, 0LL, 0, 1024, a1, 0LL, &v24, hHandle, &v22);
  CloseHandle(hObject);
  if ( v9 )
  {
    CloseHandle(hHandle[1]);
    v12 = g_fWinPEMode != 0 ? 259200000 : -1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_d5dfe0943cdd358ca246839e0bc75770_Traceguids);
    }
    v13 = WaitForSingleObject(hHandle[0], v12);
    if ( v13 == 258 )
    {
      v11 = 1460;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_d5dfe0943cdd358ca246839e0bc75770_Traceguids,
          v12);
      }
      goto LABEL_42;
    }
    if ( v13 == -1 )
    {
      LastError = GetLastError();
      v11 = LastError;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_42;
      }
      v15 = 14;
      v16 = LastError;
    }
    else
    {
      GetExitCodeProcess(hHandle[0], ExitCode);
      v11 = ExitCode[0];
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_42;
      }
      v15 = 15;
      v16 = ExitCode[0];
    }
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_d5dfe0943cdd358ca246839e0bc75770_Traceguids, v16);
LABEL_42:
    CloseHandle(hHandle[0]);
    goto LABEL_43;
  }
  v10 = GetLastError();
  v11 = v10;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_d5dfe0943cdd358ca246839e0bc75770_Traceguids,
      v10,
      (__int64)v5);
  }
LABEL_43:
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)ExitCode) && ExitCode[0] == 1 && v11 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
        v11);
    }
    return 0;
  }
  return v11;
}
