/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140009240
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400044F0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140004DB0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x1400231A8 (-TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140025F74 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14003CB9C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v4; // rdi
  unsigned int v5; // esi
  DWORD InteractiveSession; // eax
  const unsigned __int16 *CommandLineW; // rax
  unsigned __int16 **v8; // rax
  HKEY v9; // rcx
  HANDLE v10; // rax
  HANDLE v11; // rax
  HANDLE v12; // rax
  CMachine *v13; // rcx
  __int64 v14; // rdx
  const wchar_t *v15; // r15
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  unsigned __int16 *v18; // rax
  HANDLE EventW; // rax
  LPWSTR v20; // rax
  DWORD cbData; // [rsp+34h] [rbp-44h] BYREF
  DWORD Type; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 **v24; // [rsp+40h] [rbp-38h]
  HKEY hKey; // [rsp+48h] [rbp-30h] BYREF
  int Data; // [rsp+90h] [rbp+18h] BYREF
  int v27; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v24 = 0LL;
  v27 = 0;
  v5 = CDataStoreObject::Initialize(this);
  if ( v5 )
    goto LABEL_71;
  InteractiveSession = IsFirstInteractiveSession((int *)this + 44);
  v5 = InteractiveSession;
  if ( InteractiveSession )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_71;
    }
    v14 = 13LL;
    goto LABEL_25;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v8 = TempCommandLineToArgvW(CommandLineW, &v27);
  v4 = (const wchar_t **)v8;
  v24 = v8;
  if ( !v8 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v14 = 14LL;
    goto LABEL_25;
  }
  if ( v27 == 1 )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    Data = 0;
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
        v4 = (const wchar_t **)v24;
        v5 = 0;
      }
    }
    v9 = (HKEY)*((_QWORD *)a2 + 15);
    if ( v9 )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v9, L"SimulateDebugSession", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type != 4 )
      {
        Data = 0;
        goto LABEL_13;
      }
    }
    if ( !Data )
      goto LABEL_13;
    v15 = L"Debug";
    goto LABEL_62;
  }
  if ( v27 != 2 )
  {
    if ( v27 != 3 )
      goto LABEL_52;
    if ( !_wcsicmp(v8[1], L"-type") )
    {
      v15 = L"EHome";
      if ( !_wcsicmp(v4[2], L"EHome") )
      {
        *((_DWORD *)this + 37) = 1;
LABEL_63:
        *((_QWORD *)this + 19) = v15;
        goto LABEL_13;
      }
      if ( !_wcsicmp(v4[2], L"RAIL") )
      {
        *((_DWORD *)this + 37) = 2;
        *((_QWORD *)this + 19) = L"Rail";
        goto LABEL_13;
      }
      v15 = L"Debug";
      if ( !_wcsicmp(v4[2], L"Debug") )
      {
LABEL_62:
        *((_DWORD *)this + 37) = 3;
        goto LABEL_63;
      }
    }
    if ( _wcsicmp(v4[1], L"-UserSwitch") )
    {
LABEL_52:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = GetCommandLineW();
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v20);
      }
      v5 = 1639;
      goto LABEL_71;
    }
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 59) = 1;
    v16 = -1LL;
    do
      ++v16;
    while ( v4[2][v16] );
    v17 = 2 * v16 + 2;
    v18 = (unsigned __int16 *)WLAlloc(v17);
    *((_QWORD *)this + 30) = v18;
    if ( v18 )
    {
      StringCbCopyW(v18, v17, v4[2]);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16LL,
          &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
          *((_QWORD *)this + 30));
      }
    }
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 32) = EventW;
    if ( EventW )
      goto LABEL_13;
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v14 = 17LL;
LABEL_25:
    WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, InteractiveSession);
    goto LABEL_71;
  }
  if ( !_wcsicmp(v8[1], L"-SpecialSession") )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 58) = 1;
    v12 = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 32) = v12;
    if ( !v12 )
    {
      InteractiveSession = GetLastError();
      v5 = InteractiveSession;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_71;
      }
      v14 = 15LL;
      goto LABEL_25;
    }
  }
LABEL_13:
  v10 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 35) = v10;
  if ( !v10 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v14 = 19LL;
    goto LABEL_25;
  }
  v11 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 37) = v11;
  if ( v11 )
  {
    *((_DWORD *)this + 72) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    *((_QWORD *)a2 + 32) = this;
    goto LABEL_71;
  }
  InteractiveSession = GetLastError();
  v5 = InteractiveSession;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 20LL;
    goto LABEL_25;
  }
LABEL_71:
  if ( v4 )
    LocalFree(v4);
  return v5;
}
