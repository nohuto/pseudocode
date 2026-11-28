/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14001CF40
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001EFD0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400063A0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x14001D880 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x14001EE38 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14004063C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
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
  CMachine *v16; // rcx
  __int64 v17; // rdx
  const wchar_t *v18; // r14
  __int64 v19; // rax
  unsigned __int64 v20; // r14
  unsigned __int16 *v21; // rax
  HANDLE EventW; // rax
  const wchar_t *v23; // rax
  int v25; // [rsp+34h] [rbp-274h] BYREF
  int v26; // [rsp+38h] [rbp-270h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-26Ch] BYREF
  const wchar_t **v28; // [rsp+40h] [rbp-268h]
  DWORD cbData; // [rsp+48h] [rbp-260h] BYREF
  DWORD Type; // [rsp+4Ch] [rbp-25Ch] BYREF
  HKEY hKey; // [rsp+50h] [rbp-258h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  v28 = 0LL;
  v25 = 0;
  v5 = CDataStoreObject::Initialize(this);
  if ( v5 )
    goto LABEL_82;
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  v5 = InteractiveSession;
  if ( InteractiveSession )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_82;
    }
    v17 = 13LL;
    goto LABEL_33;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v26 = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  if ( !*CommandLineW )
    CommandLineW = (const unsigned __int16 *)Filename;
  Parse_Cmdline(CommandLineW, 0LL, 0LL, &v25, &v26);
  v8 = v25;
  if ( (unsigned int)(v25 - 1) > 0x63 || (unsigned int)(v26 - 2) > 0x27FE )
  {
    SetLastError(0x216u);
    goto LABEL_36;
  }
  v9 = v25;
  v10 = (unsigned __int16 **)LocalAlloc(0x40u, v9 * 8 + v26);
  v4 = (const wchar_t **)v10;
  if ( !v10 )
  {
    SetLastError(8u);
LABEL_36:
    v28 = 0LL;
    v4 = 0LL;
    goto LABEL_11;
  }
  if ( !(unsigned int)Parse_Cmdline(CommandLineW, v10, (unsigned __int16 *)&v10[v9], &v25, &v26) )
  {
    LocalFree(v4);
    v4 = 0LL;
  }
  v28 = v4;
  v8 = v25;
LABEL_11:
  if ( !v4 )
  {
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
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
        v4 = v28;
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = (const wchar_t *)GetCommandLineW();
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
          v23);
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
          *((const wchar_t **)this + 29));
      }
    }
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 31) = EventW;
    if ( EventW )
      goto LABEL_21;
    InteractiveSession = GetLastError();
    v5 = InteractiveSession;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v17 = 17LL;
LABEL_33:
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, InteractiveSession);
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
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v17 = 19LL;
    goto LABEL_33;
  }
  v13 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 36) = v13;
  if ( v13 )
  {
    *((_DWORD *)this + 70) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    *((_QWORD *)a2 + 32) = this;
    goto LABEL_82;
  }
  InteractiveSession = GetLastError();
  v5 = InteractiveSession;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
