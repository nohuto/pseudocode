/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140019780
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140022C70 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140015830 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140015D3C (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x14002426C (-TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140027298 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14003BA0C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, HKEY *a2)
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
  SIZE_T v17; // r15
  unsigned __int16 *v18; // rax
  HANDLE EventW; // rax
  LPWSTR v20; // rax
  DWORD Type; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 **v23; // [rsp+38h] [rbp-30h]
  int Data; // [rsp+80h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0LL;
  v23 = 0LL;
  Data = 0;
  v5 = CDataStoreObject::Initialize(this);
  if ( v5 )
    goto LABEL_68;
  InteractiveSession = IsFirstInteractiveSession((int *)this + 44);
  v5 = InteractiveSession;
  if ( InteractiveSession )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_68;
    }
    v14 = 12LL;
    goto LABEL_22;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v8 = TempCommandLineToArgvW(CommandLineW, &Data);
  v4 = (const wchar_t **)v8;
  v23 = v8;
  if ( !v8 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_68;
    }
    v14 = 13LL;
    goto LABEL_22;
  }
  if ( Data == 1 )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    Data = 0;
    if ( !a2[15] )
      CGlobalStore::FetchHKLMSoftwareWinlogon((CGlobalStore *)a2);
    v9 = a2[15];
    if ( v9 )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v9, L"SimulateDebugSession", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type != 4 )
      {
        Data = 0;
        goto LABEL_10;
      }
    }
    if ( !Data )
      goto LABEL_10;
    v15 = L"Debug";
    goto LABEL_59;
  }
  if ( Data != 2 )
  {
    if ( Data != 3 )
      goto LABEL_49;
    if ( !_wcsicmp(v8[1], L"-type") )
    {
      v15 = L"EHome";
      if ( !_wcsicmp(v4[2], L"EHome") )
      {
        *((_DWORD *)this + 37) = 1;
LABEL_60:
        *((_QWORD *)this + 19) = v15;
        goto LABEL_10;
      }
      if ( !_wcsicmp(v4[2], L"RAIL") )
      {
        *((_DWORD *)this + 37) = 2;
        *((_QWORD *)this + 19) = L"Rail";
        goto LABEL_10;
      }
      v15 = L"Debug";
      if ( !_wcsicmp(v4[2], L"Debug") )
      {
LABEL_59:
        *((_DWORD *)this + 37) = 3;
        goto LABEL_60;
      }
    }
    if ( _wcsicmp(v4[1], L"-UserSwitch") )
    {
LABEL_49:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = GetCommandLineW();
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, v20);
      }
      v5 = 1639;
      goto LABEL_68;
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
          15LL,
          &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
          *((_QWORD *)this + 30));
      }
    }
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 32) = EventW;
    if ( EventW )
      goto LABEL_10;
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_68;
    }
    v14 = 16LL;
LABEL_22:
    WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, InteractiveSession);
    goto LABEL_68;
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
        goto LABEL_68;
      }
      v14 = 14LL;
      goto LABEL_22;
    }
  }
LABEL_10:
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
      goto LABEL_68;
    }
    v14 = 18LL;
    goto LABEL_22;
  }
  v11 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 37) = v11;
  if ( v11 )
  {
    *((_DWORD *)this + 72) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    a2[32] = (HKEY)this;
    goto LABEL_68;
  }
  InteractiveSession = GetLastError();
  v5 = InteractiveSession;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 19LL;
    goto LABEL_22;
  }
LABEL_68:
  if ( v4 )
    LocalFree(v4);
  return v5;
}
