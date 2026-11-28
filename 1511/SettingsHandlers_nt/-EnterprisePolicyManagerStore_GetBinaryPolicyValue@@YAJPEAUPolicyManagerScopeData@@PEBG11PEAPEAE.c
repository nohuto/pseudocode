/*
 * XREFs of ?EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAEPEAK@Z @ 0x18021447C
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180215E0C (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     PolicyManager_FreeBinaryValue @ 0x180214104 (PolicyManager_FreeBinaryValue.c)
 *     ?GetCoTaskMemAllocRegistryBinary@@YAJPEAUHKEY__@@PEBG1PEAPEAEPEAK@Z @ 0x180215690 (-GetCoTaskMemAllocRegistryBinary@@YAJPEAUHKEY__@@PEBG1PEAPEAEPEAK@Z.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180215C60 (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall EnterprisePolicyManagerStore_GetBinaryPolicyValue(
        struct PolicyManagerScopeData *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int8 **a5,
        unsigned int *a6)
{
  struct PolicyManagerScopeData *v6; // rdi
  const unsigned __int16 *v7; // r14
  unsigned __int16 *v9; // rsi
  BYTE *v10; // r12
  unsigned __int8 *v11; // r13
  int Dword; // ebx
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  signed int v16; // edi
  bool v17; // cc
  SIZE_T v18; // rcx
  BYTE *v19; // rax
  BYTE *v20; // rsi
  LSTATUS v21; // eax
  bool v22; // cc
  LSTATUS v23; // eax
  SIZE_T v24; // rcx
  BYTE *v25; // rax
  BYTE *v26; // rdi
  LSTATUS v27; // eax
  unsigned __int16 *v28; // rdx
  int CoTaskMemAllocRegistryBinary; // eax
  unsigned __int8 *v30; // rax
  unsigned int v31; // ecx
  _BYTE v33[32]; // [rsp+0h] [rbp-100h] BYREF
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v39; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int8 *v40; // [rsp+50h] [rbp-B0h] BYREF
  BYTE *v41; // [rsp+58h] [rbp-A8h]
  struct PolicyManagerScopeData *v42; // [rsp+60h] [rbp-A0h]
  unsigned int *v43; // [rsp+68h] [rbp-98h]
  unsigned __int8 **v44; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v46[528]; // [rsp+290h] [rbp+190h] BYREF

  v42 = a1;
  v6 = a1;
  v7 = a4;
  v43 = a6;
  v44 = a5;
  v9 = 0LL;
  v39 = 0;
  v10 = 0LL;
  v41 = 0LL;
  v11 = 0LL;
  v38 = 0;
  v40 = 0LL;
  v37 = 0;
  v46[264] = 0;
  SubKey[0] = 0;
  v46[0] = 0;
  if ( !a3 || !a4 || !a5 || !a6 || !a1 )
    goto LABEL_76;
  Dword = StringCchPrintfW(
            (unsigned __int16 *)SubKey,
            260LL,
            L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
            a3,
            a4);
  if ( Dword < 0 )
    goto LABEL_77;
  Dword = StringCchPrintfW(v46, 260LL, L"Software\\Microsoft\\PolicyManager\\current\\%s\\%s", *((_QWORD *)v6 + 2), a3);
  if ( Dword < 0 )
    goto LABEL_77;
  hKey = 0LL;
  v13 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
  Dword = v13;
  if ( v13 > 0 )
    Dword = (unsigned __int16)v13 | 0x80070000;
  if ( Dword < 0 )
    goto LABEL_77;
  Dword = RegistryGetDwordEx(hKey, L"PolicyType", &v39);
  RegCloseKey(hKey);
  if ( Dword < 0 )
    goto LABEL_77;
  hKey = 0LL;
  v14 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
  Dword = v14;
  if ( v14 > 0 )
    Dword = (unsigned __int16)v14 | 0x80070000;
  if ( Dword < 0 )
    goto LABEL_77;
  Dword = RegistryGetDwordEx(hKey, L"MergeAlgorithm", &v38);
  RegCloseKey(hKey);
  if ( Dword < 0 )
    goto LABEL_77;
  if ( v39 != 3 || !v38 )
  {
    Dword = -2147418113;
    goto LABEL_77;
  }
  hKey = 0LL;
  cbData = 0;
  Type = 1;
  if ( v33 != (_BYTE *)-120LL && SubKey && L"RegKeyPathRedirect" )
  {
    v15 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
    v16 = v15;
    Dword = -2147418113;
    v17 = v15 <= 0;
    if ( v15
      || (v15 = RegQueryValueExW(hKey, L"RegKeyPathRedirect", 0LL, &Type, 0LL, &cbData), v16 = v15, v17 = v15 <= 0, v15) )
    {
      if ( !v17 )
        v16 = (unsigned __int16)v15 | 0x80070000;
    }
    else if ( Type == 1 )
    {
      v18 = cbData + 2;
      if ( (unsigned int)v18 < cbData )
      {
        cbData = -1;
        v16 = -2147024362;
      }
      else
      {
        cbData += 2;
        v16 = 0;
        v19 = (BYTE *)CoTaskMemAlloc(v18);
        v20 = v19;
        if ( v19 )
        {
          memset_0(v19, 0, cbData);
          v23 = RegQueryValueExW(hKey, L"RegKeyPathRedirect", 0LL, &Type, v20, &cbData);
          if ( v23 )
          {
            if ( v23 > 0 )
              v16 = (unsigned __int16)v23 | 0x80070000;
            else
              v16 = v23;
          }
          else
          {
            v41 = v20;
            v20 = 0LL;
          }
          if ( v20 )
            CoTaskMemFree(v20);
        }
        else
        {
          v16 = -2147024882;
        }
        v9 = (unsigned __int16 *)v41;
      }
    }
    else
    {
      v16 = -2147418113;
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v16 >= 0 )
    {
      hKey = 0LL;
      cbData = 0;
      Type = 1;
      if ( v33 != (_BYTE *)-120LL && L"RegValueNameRedirect" )
      {
        v21 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
        v22 = v21 <= 0;
        if ( v21
          || (v21 = RegQueryValueExW(hKey, L"RegValueNameRedirect", 0LL, &Type, 0LL, &cbData), v22 = v21 <= 0, v21) )
        {
          if ( v22 )
            Dword = v21;
          else
            Dword = (unsigned __int16)v21 | 0x80070000;
        }
        else if ( Type == 1 )
        {
          v24 = cbData + 2;
          if ( (unsigned int)v24 < cbData )
          {
            cbData = -1;
            Dword = -2147024362;
          }
          else
          {
            cbData += 2;
            Dword = 0;
            v25 = (BYTE *)CoTaskMemAlloc(v24);
            v26 = v25;
            if ( v25 )
            {
              memset_0(v25, 0, cbData);
              v27 = RegQueryValueExW(hKey, L"RegValueNameRedirect", 0LL, &Type, v26, &cbData);
              if ( v27 )
              {
                if ( v27 > 0 )
                  Dword = (unsigned __int16)v27 | 0x80070000;
                else
                  Dword = v27;
              }
              else
              {
                v10 = v26;
                v26 = 0LL;
              }
              if ( v26 )
                CoTaskMemFree(v26);
            }
            else
            {
              Dword = -2147024882;
            }
          }
        }
        if ( hKey )
          RegCloseKey(hKey);
        if ( Dword < 0 )
          goto LABEL_77;
        v6 = v42;
        v28 = v9;
        v7 = (const unsigned __int16 *)v10;
        goto LABEL_69;
      }
LABEL_76:
      Dword = -2147024809;
      goto LABEL_77;
    }
    v6 = v42;
  }
  Dword = StringCchPrintfW(v46, 260LL, L"Software\\Microsoft\\PolicyManager\\current\\%s\\%s", *((_QWORD *)v6 + 2), a3);
  if ( Dword < 0 )
    goto LABEL_77;
  v28 = v46;
LABEL_69:
  CoTaskMemAllocRegistryBinary = GetCoTaskMemAllocRegistryBinary(
                                   (HKEY)((*((_DWORD *)v6 + 8) != 0) - 0x7FFFFFFFLL),
                                   v28,
                                   v7,
                                   &v40,
                                   &v37);
  Dword = CoTaskMemAllocRegistryBinary;
  if ( CoTaskMemAllocRegistryBinary == -2147024894 )
  {
    Dword = GetCoTaskMemAllocRegistryBinary(HKEY_LOCAL_MACHINE, (const unsigned __int16 *)SubKey, L"Value", &v40, &v37);
    if ( Dword == -2147024894 )
    {
      v30 = 0LL;
      v31 = 0;
      Dword = 0;
LABEL_74:
      *v44 = v30;
      *v43 = v31;
      goto LABEL_77;
    }
LABEL_73:
    v30 = v40;
    v31 = v37;
    goto LABEL_74;
  }
  if ( CoTaskMemAllocRegistryBinary >= 0 )
    goto LABEL_73;
  v11 = v40;
LABEL_77:
  PolicyManager_FreeBinaryValue(v11);
  if ( v9 )
    CoTaskMemFree(v9);
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)Dword;
}
