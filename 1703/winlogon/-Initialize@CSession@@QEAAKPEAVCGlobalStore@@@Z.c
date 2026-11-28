/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140012240
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400098B0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x14000DB90 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x140013820 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140028068 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14003C1F8 (WPP_SF_S.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140040CF4 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v4; // rdi
  unsigned int v5; // esi
  DWORD InteractiveSession; // eax
  const unsigned __int16 *CommandLineW; // r15
  int v8; // r14d
  __int64 v9; // r12
  unsigned __int16 **v10; // rax
  HKEY v11; // rcx
  HANDLE v12; // rax
  HANDLE v13; // rax
  int v14; // r14d
  HANDLE v15; // rax
  CSession *v16; // rcx
  __int64 v17; // rdx
  const wchar_t *v18; // r14
  __int64 v19; // rax
  unsigned __int64 v20; // r14
  unsigned __int16 *v21; // rax
  HANDLE EventW; // rax
  LPWSTR v23; // rax
  int phkResult; // [rsp+20h] [rbp-288h]
  int v26; // [rsp+34h] [rbp-274h] BYREF
  int v27; // [rsp+38h] [rbp-270h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-26Ch] BYREF
  const wchar_t **v29; // [rsp+40h] [rbp-268h]
  DWORD cbData; // [rsp+48h] [rbp-260h] BYREF
  DWORD Type; // [rsp+4Ch] [rbp-25Ch] BYREF
  HKEY hKey; // [rsp+50h] [rbp-258h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  v29 = 0LL;
  v26 = 0;
  v5 = CDataStoreObject::Initialize(this);
  if ( v5 )
    goto LABEL_82;
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  v5 = InteractiveSession;
  if ( InteractiveSession )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_82;
    }
    v17 = 13LL;
    goto LABEL_33;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v27 = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  if ( !*CommandLineW )
    CommandLineW = (const unsigned __int16 *)Filename;
  Parse_Cmdline(CommandLineW, 0LL, 0LL, &v26, &v27);
  v8 = v26;
  if ( (unsigned int)(v26 - 1) > 0x63 || (unsigned int)(v27 - 2) > 0x27FE )
  {
    SetLastError(0x216u);
    goto LABEL_36;
  }
  v9 = v26;
  v10 = (unsigned __int16 **)LocalAlloc(0x40u, v9 * 8 + v27);
  v4 = (const wchar_t **)v10;
  if ( !v10 )
  {
    SetLastError(8u);
LABEL_36:
    v29 = 0LL;
    v4 = 0LL;
    goto LABEL_11;
  }
  if ( !(unsigned int)Parse_Cmdline(CommandLineW, v10, (unsigned __int16 *)&v10[v9], &v26, &v27) )
  {
    LocalFree(v4);
    v4 = 0LL;
  }
  v29 = v4;
  v8 = v26;
LABEL_11:
  if ( !v4 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v17 = 14LL;
    goto LABEL_33;
  }
  if ( v8 == 1 )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *(_DWORD *)Data = 0;
    if ( !*((_QWORD *)a2 + 15) )
    {
      hKey = 0LL;
      if ( !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
              0,
              0x20019u,
              &hKey) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 15, (signed __int64)hKey, 0LL) )
          RegCloseKey(hKey);
        v4 = v29;
        v5 = 0;
      }
    }
    v11 = (HKEY)*((_QWORD *)a2 + 15);
    if ( v11 )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v11, L"SimulateDebugSession", 0LL, &Type, Data, &cbData) && Type != 4 )
      {
        *(_DWORD *)Data = 0;
        goto LABEL_21;
      }
    }
    if ( !*(_DWORD *)Data )
      goto LABEL_21;
    v18 = L"Debug";
    goto LABEL_73;
  }
  v14 = v8 - 2;
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_63;
    if ( !_wcsicmp(v4[1], L"-type") )
    {
      v18 = L"EHome";
      if ( !_wcsicmp(v4[2], L"EHome") )
      {
        *((_DWORD *)this + 37) = 1;
LABEL_74:
        *((_QWORD *)this + 19) = v18;
        goto LABEL_21;
      }
      if ( !_wcsicmp(v4[2], L"RAIL") )
      {
        *((_DWORD *)this + 37) = 2;
        *((_QWORD *)this + 19) = L"Rail";
        goto LABEL_21;
      }
      v18 = L"Debug";
      if ( !_wcsicmp(v4[2], L"Debug") )
      {
LABEL_73:
        *((_DWORD *)this + 37) = 3;
        goto LABEL_74;
      }
    }
    if ( _wcsicmp(v4[1], L"-UserSwitch") )
    {
LABEL_63:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = GetCommandLineW();
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          18LL,
          &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
          v23,
          phkResult);
      }
      v5 = 1639;
      goto LABEL_82;
    }
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 57) = 1;
    v19 = -1LL;
    do
      ++v19;
    while ( v4[2][v19] );
    v20 = 2 * v19 + 2;
    v21 = (unsigned __int16 *)WLAlloc(v20);
    *((_QWORD *)this + 29) = v21;
    if ( v21 )
    {
      StringCbCopyW(v21, v20, v4[2]);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16LL,
          &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
          *((_QWORD *)this + 29),
          phkResult);
      }
    }
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 31) = EventW;
    if ( EventW )
      goto LABEL_21;
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v17 = 17LL;
LABEL_33:
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, InteractiveSession);
    goto LABEL_82;
  }
  if ( !_wcsicmp(v4[1], L"-SpecialSession") )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 56) = 1;
    v15 = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 31) = v15;
    if ( !v15 )
    {
      InteractiveSession = GetLastError();
      v5 = InteractiveSession;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_82;
      }
      v17 = 15LL;
      goto LABEL_33;
    }
  }
LABEL_21:
  v12 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 34) = v12;
  if ( !v12 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v17 = 19LL;
    goto LABEL_33;
  }
  v13 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 37) = v13;
  if ( v13 )
  {
    *((_DWORD *)this + 71) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    *((_QWORD *)a2 + 32) = this;
    goto LABEL_82;
  }
  InteractiveSession = GetLastError();
  v5 = InteractiveSession;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v17 = 20LL;
    goto LABEL_33;
  }
LABEL_82:
  if ( v4 )
    LocalFree(v4);
  return v5;
}
