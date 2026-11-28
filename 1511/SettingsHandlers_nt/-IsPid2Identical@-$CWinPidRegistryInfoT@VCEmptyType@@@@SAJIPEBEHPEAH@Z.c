/*
 * XREFs of ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x18025CA94
 * Callers:
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x18025C914 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180013010 (memcmp_0.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18003AEB0 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18025C488 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinPidRegistryInfoT<CEmptyType>::IsPid2Identical(
        unsigned int a1,
        unsigned __int16 *a2,
        __int64 a3,
        _DWORD *a4)
{
  LSTATUS v7; // eax
  int v8; // eax
  int v9; // ebx
  LSTATUS v10; // eax
  int v11; // eax
  char *v12; // r14
  LSTATUS v13; // eax
  int v14; // eax
  const void *v15; // r15
  int v16; // ecx
  DWORD v17; // esi
  signed int v19; // [rsp+50h] [rbp-30h] BYREF
  DWORD Type; // [rsp+54h] [rbp-2Ch] BYREF
  DWORD cbData; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  void *v23; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+70h] [rbp-10h]

  v24 = 4522063;
  hKey = 0LL;
  v23 = 0LL;
  v19 = 0;
  v7 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\",
         0,
         0LL,
         0,
         0x20019u,
         0LL,
         &hKey,
         0LL);
  LOBYTE(v8) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v7, &v19);
  if ( !v8 )
    goto LABEL_2;
  cbData = 0;
  Type = 1;
  v10 = RegQueryValueExW(hKey, L"ProductId", 0LL, &Type, 0LL, &cbData);
  if ( v10 == 2 )
    goto LABEL_5;
  LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v10, &v19);
  if ( !v11 )
    goto LABEL_2;
  v12 = (char *)LocalAlloc(0x40u, cbData);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v23);
  if ( !v12 )
  {
    v23 = 0LL;
    v9 = -2147024882;
    goto LABEL_3;
  }
  v23 = v12;
  v13 = RegQueryValueExW(hKey, L"ProductId", 0LL, &Type, (LPBYTE)v12, &cbData);
  LOBYTE(v14) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, &v19);
  if ( !v14 )
  {
LABEL_2:
    v9 = v19;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    goto LABEL_28;
  }
  if ( Type != 1 || cbData < 0xE )
  {
LABEL_5:
    v9 = 0;
  }
  else
  {
    if ( cbData != a1 )
    {
LABEL_26:
      v9 = v19;
      goto LABEL_27;
    }
    if ( a1 <= 0xC )
    {
      v9 = -2147024883;
      goto LABEL_3;
    }
    v15 = a2 + 6;
    v16 = *((_DWORD *)a2 + 3) - v24;
    if ( !v16 )
      v16 = a2[8] - 77;
    if ( !v16 )
    {
      if ( !memcmp_0(a2, v12, cbData) )
      {
LABEL_19:
        *a4 = 1;
        v9 = 0;
        goto LABEL_28;
      }
      goto LABEL_26;
    }
    v17 = a1 - 20;
    if ( a1 < 0x14 )
    {
      v9 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v17 = Type;
    }
    else
    {
      v9 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( v9 < 0 )
      goto LABEL_3;
    if ( !memcmp_0(v15, v12 + 12, v17) )
      goto LABEL_19;
  }
LABEL_27:
  *a4 = 0;
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v23);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v9;
}
