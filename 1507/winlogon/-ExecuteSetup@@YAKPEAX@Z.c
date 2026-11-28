/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x1400479F4
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004B414 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     _alloca_probe @ 0x14002B210 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x140047DA4 (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140048008 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     WPP_SF_DS @ 0x140048474 (WPP_SF_DS.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400582F8 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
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
  DWORD v11; // ebx
  int v12; // edi
  DWORD v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD v16; // r9d
  DWORD LastError; // eax
  DWORD ExitCode; // [rsp+60h] [rbp-A0h] BYREF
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
  BYTE Data[2]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v31[2046]; // [rsp+112h] [rbp+12h] BYREF
  unsigned __int16 v32[1024]; // [rsp+910h] [rbp+810h] BYREF

  *(_WORD *)Data = 0;
  memset_0(v31, 0, sizeof(v31));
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
  PrepareSetupExecution(Data, v4, &ExitCode);
  if ( dword_1400785E0 == 1 )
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
    StringCchPrintfW(v32, 1024LL, L"ntsd %s %s", v8, Data);
    v5 = v32;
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
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_94adbce3080fad6d16a125ade4a07f13_Traceguids, v5);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_94adbce3080fad6d16a125ade4a07f13_Traceguids);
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
          (__int64)&WPP_94adbce3080fad6d16a125ade4a07f13_Traceguids,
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
      GetExitCodeProcess(hHandle[0], &ExitCode);
      v11 = ExitCode;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_42;
      }
      v15 = 15;
      v16 = ExitCode;
    }
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_94adbce3080fad6d16a125ade4a07f13_Traceguids, v16);
LABEL_42:
    CloseHandle(hHandle[0]);
    return v11;
  }
  v10 = GetLastError();
  v11 = v10;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_94adbce3080fad6d16a125ade4a07f13_Traceguids,
      v10,
      (__int64)v5);
  }
  return v11;
}
