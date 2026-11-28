/*
 * XREFs of ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x140016AF0
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140017230 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140026CB0 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x14002E580 (_alloca_probe.c)
 *     WPP_SF_SD @ 0x140046220 (WPP_SF_SD.c)
 *     ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z @ 0x14005C354 (-ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z.c)
 */

__int64 __fastcall CUser::LoadUserEnvironmentFromRegistry(__int64 a1, const WCHAR *a2, int a3, PWSTR *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  unsigned __int16 *lpData; // rsi
  WCHAR *v9; // r15
  DWORD v10; // r14d
  LSTATUS v11; // eax
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  WCHAR *v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ebx
  WCHAR *v20; // rdi
  NTSTATUS v21; // eax
  __int64 v22; // rdi
  WCHAR *v23; // r8
  __int64 v24; // r15
  unsigned __int16 *v25; // rax
  LSTATUS v27; // [rsp+40h] [rbp-2318h]
  DWORD Type; // [rsp+44h] [rbp-2314h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2310h] BYREF
  __int64 v30; // [rsp+50h] [rbp-2308h]
  ULONG Length; // [rsp+58h] [rbp-2300h] BYREF
  DWORD cbData; // [rsp+5Ch] [rbp-22FCh] BYREF
  HKEY hKey; // [rsp+60h] [rbp-22F8h] BYREF
  void *v34; // [rsp+68h] [rbp-22F0h]
  const unsigned __int16 *v35; // [rsp+70h] [rbp-22E8h]
  WCHAR *v36; // [rsp+78h] [rbp-22E0h]
  __int64 v37; // [rsp+80h] [rbp-22D8h]
  WCHAR *v38; // [rsp+88h] [rbp-22D0h]
  _UNICODE_STRING Value; // [rsp+90h] [rbp-22C8h] BYREF
  DWORD v40; // [rsp+A0h] [rbp-22B8h]
  const unsigned __int16 *v41; // [rsp+A8h] [rbp-22B0h]
  __int64 v42; // [rsp+B0h] [rbp-22A8h]
  __int64 v43; // [rsp+B8h] [rbp-22A0h]
  __int64 v44; // [rsp+C0h] [rbp-2298h]
  _UNICODE_STRING Destination; // [rsp+C8h] [rbp-2290h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-2280h] BYREF
  _UNICODE_STRING Source; // [rsp+E8h] [rbp-2270h] BYREF
  WCHAR ValueName[264]; // [rsp+100h] [rbp-2258h] BYREF
  WCHAR SourceString[4096]; // [rsp+310h] [rbp-2048h] BYREF

  v6 = (int)a2;
  v7 = a1;
  v30 = a1;
  v44 = a1;
  lpData = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  cchValueName = 260;
  v10 = 0;
  hKey = 0LL;
  v11 = RegOpenKeyExW(*(HKEY *)(a1 + 216), a2, 0, 0x20019u, &hKey);
  v27 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        51,
        (unsigned int)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
        v6,
        v11);
    }
LABEL_37:
    v19 = v27;
    goto LABEL_67;
  }
  v12 = (const unsigned __int16 *)HeapAlloc(*(HANDLE *)(v7 + 8), 8u, 0x2000uLL);
  lpData = (unsigned __int16 *)v12;
  v35 = v12;
  if ( v12 )
  {
    v13 = v12;
    v38 = (WCHAR *)v12;
    cbData = 0x2000;
    while ( !RegEnumValueW(hKey, v10, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &cbData) )
    {
      if ( cchValueName )
      {
        lpData[4095] = 0;
        if ( Type != 1 || a3 )
        {
          if ( Type != 2 || a3 != 1 )
            goto LABEL_34;
          v9 = (WCHAR *)HeapAlloc(*(HANDLE *)(v7 + 8), 8u, 0x2000uLL);
          v34 = v9;
          if ( v9 )
          {
            v20 = *a4;
            if ( RtlInitUnicodeStringEx(&Source, (PCWSTR)lpData) >= 0 )
            {
              Destination.Buffer = v9;
              *(_DWORD *)&Destination.Length = 0x20000000;
              Length = 0;
              v21 = RtlExpandEnvironmentStrings_U(v20, &Source, &Destination, &Length);
              if ( (int)(v21 + 0x80000000) < 0 || v21 == -1073741789 )
              {
                v22 = Length;
                if ( Length > 0x1000 )
                {
                  v23 = v9;
                  v24 = v30;
                  HeapFree(*(HANDLE *)(v30 + 8), 0, v23);
                  v34 = 0LL;
                  v25 = (unsigned __int16 *)HeapAlloc(*(HANDLE *)(v24 + 8), 8u, 2 * v22);
                  v9 = (WCHAR *)v25;
                  v34 = v25;
                  if ( v25 )
                    ExpandUserEnvironmentStrings(*a4, lpData, v25, v22);
                }
              }
            }
            v7 = v30;
          }
          if ( v9 )
          {
            v14 = 0;
            Type = 0;
            v13 = (const unsigned __int16 *)v9;
            v38 = v9;
          }
          else
          {
LABEL_34:
            v14 = -1;
            Type = -1;
          }
        }
        else
        {
          v14 = 0;
          Type = 0;
        }
        if ( !v14 )
        {
          if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"PATH", -1) == 2
            || CompareStringW(0x7Fu, 1u, ValueName, -1, L"LibPath", -1) == 2
            || CompareStringW(0x7Fu, 1u, ValueName, -1, L"Os2LibPath", -1) == 2 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x35u,
                (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
                (const wchar_t *)ValueName);
            }
            BuildEnvironmentPath(a4, (const unsigned __int16 *)ValueName, v13);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x36u,
                (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
                (const wchar_t *)ValueName);
            }
            if ( *a4 && ValueName[0] && RtlInitUnicodeStringEx(&DestinationString, ValueName) >= 0 )
            {
              Value.Buffer = SourceString;
              *(_DWORD *)&Value.Length = 0x20000000;
              RtlQueryEnvironmentVariable_U(*a4, &DestinationString, &Value);
              if ( v13 && *v13 )
              {
                if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"TEMP", -1) == 2
                  || CompareStringW(0x7Fu, 1u, ValueName, -1, L"TMP", -1) == 2 )
                {
                  if ( !GetShortPathNameW((LPCWSTR)v13, SourceString, 0x1000u) )
                    StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, v13);
                }
                else
                {
                  v15 = 2147483646LL;
                  v43 = 2147483646LL;
                  v41 = v13;
                  v16 = 4096LL;
                  v42 = 4096LL;
                  v17 = SourceString;
                  v36 = SourceString;
                  v18 = 0LL;
                  v37 = 0LL;
                  while ( v16 )
                  {
                    if ( !v15 || !*v13 )
                      goto LABEL_27;
                    *v17++ = *v13;
                    v36 = v17;
                    v41 = ++v13;
                    v42 = --v16;
                    v43 = --v15;
                    v37 = ++v18;
                  }
                  v36 = --v17;
                  v37 = v18 - 1;
LABEL_27:
                  *v17 = 0;
                }
                if ( RtlInitUnicodeStringEx(&Value, SourceString) >= 0 )
                  RtlSetEnvironmentVariable(a4, &DestinationString, &Value);
              }
              else
              {
                RtlSetEnvironmentVariable(a4, &DestinationString, 0LL);
              }
            }
          }
        }
        if ( v9 )
        {
          HeapFree(*(HANDLE *)(v7 + 8), 0, v9);
          v9 = 0LL;
          v34 = 0LL;
        }
      }
      v40 = ++v10;
      v13 = lpData;
      v38 = (WCHAR *)lpData;
      cbData = 0x2000;
      cchValueName = 260;
    }
    goto LABEL_37;
  }
  v19 = 14;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
  }
LABEL_67:
  if ( lpData )
    HeapFree(*(HANDLE *)(v7 + 8), 0, lpData);
  if ( hKey )
    RegCloseKey(hKey);
  return v19;
}
