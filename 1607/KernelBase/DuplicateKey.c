/*
 * XREFs of DuplicateKey @ 0x1800B3920
 * Callers:
 *     RegCopyTreeW @ 0x1800B3F30 (RegCopyTreeW.c)
 * Callees:
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

LSTATUS __fastcall DuplicateKey(HKEY a1, HKEY a2, const WCHAR *a3, HKEY *a4, HKEY *a5)
{
  WCHAR *v6; // r13
  WCHAR *v7; // r12
  void *v8; // r15
  LPWSTR v9; // r14
  LSTATUS result; // eax
  ULONG KeySecurity; // ebx
  int v12; // eax
  LPCWSTR v13; // rdi
  char v14; // al
  DWORD v15; // edi
  WCHAR *Heap; // rax
  DWORD v17; // edi
  DWORD v18; // eax
  WCHAR *v19; // rax
  DWORD v20; // ecx
  int inited; // eax
  PVOID v22; // rax
  void *v23; // r15
  DWORD v24; // eax
  struct _PEB *v25; // rcx
  PVOID ProcessHeap; // rcx
  DWORD v27; // eax
  SIZE_T v28; // r8
  DWORD v29; // esi
  DWORD v30; // r14d
  DWORD v31; // r15d
  const WCHAR *v32; // rcx
  DWORD v33; // r9d
  DWORD cchClass; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-98h]
  DWORD v36; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbMaxValueLen; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+84h] [rbp-7Ch] BYREF
  LPWSTR lpValueName; // [rsp+88h] [rbp-78h]
  HKEY phkResult; // [rsp+90h] [rbp-70h] BYREF
  DWORD cbMaxClassLen; // [rsp+98h] [rbp-68h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD cchValueName; // [rsp+A0h] [rbp-60h] BYREF
  DWORD cbData; // [rsp+A4h] [rbp-5Ch] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  DWORD cValues; // [rsp+B0h] [rbp-50h] BYREF
  DWORD Type; // [rsp+B4h] [rbp-4Ch] BYREF
  PVOID v49; // [rsp+B8h] [rbp-48h]
  HKEY *v50; // [rsp+C0h] [rbp-40h]
  HKEY *v51; // [rsp+C8h] [rbp-38h]
  _UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  char KeyInformation[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v55; // [rsp+F4h] [rbp-Ch]

  v50 = a4;
  v49 = 0LL;
  v51 = a5;
  v6 = 0LL;
  lpSubKey = a3;
  v7 = 0LL;
  P = 0LL;
  v8 = 0LL;
  lpValueName = 0LL;
  v9 = 0LL;
  hKey = 0LL;
  phkResult = 0LL;
  if ( a3 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    result = RegOpenKeyExInternalW(a1, a3, 8u, 0x2000000u, &hKey);
    if ( result )
      return result;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  KeySecurity = RegQueryInfoKeyW(
                  a1,
                  0LL,
                  &cchClass,
                  0LL,
                  0LL,
                  0LL,
                  &cbMaxClassLen,
                  &cValues,
                  &cbMaxValueNameLen,
                  &cbMaxValueLen,
                  &cbSecurityDescriptor,
                  0LL);
  if ( KeySecurity )
    goto LABEL_8;
  v12 = NtQueryKey(hKey, KeyFlagsInformation, KeyInformation, 0xCu, &cbMaxClassLen);
  if ( v12 < 0 )
  {
    KeySecurity = RtlNtStatusToDosError(v12);
LABEL_8:
    v13 = lpSubKey;
    if ( lpSubKey )
    {
      if ( hKey )
        RegCloseKey(hKey);
      if ( phkResult )
        RegCloseKey(phkResult);
    }
    v9 = lpValueName;
    goto LABEL_36;
  }
  v14 = v55;
  if ( (v55 & 2) != 0 )
  {
    KeySecurity = 87;
    goto LABEL_8;
  }
  v15 = cchClass;
  if ( cchClass )
  {
    ++cchClass;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v15 + 1));
    v6 = Heap;
    if ( !Heap )
    {
LABEL_18:
      KeySecurity = 8;
      goto LABEL_8;
    }
    KeySecurity = RegQueryInfoKeyW(hKey, Heap, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_8;
    v15 = cchClass;
    v6[cchClass] = 0;
    v14 = v55;
  }
  if ( lpSubKey )
  {
    v17 = 0;
    KeySecurity = RegCreateKeyExW(a2, lpSubKey, 0, v6, (v14 & 1) != 0, 0x2000000u, 0LL, &phkResult, 0LL);
    if ( KeySecurity )
      goto LABEL_8;
    goto LABEL_56;
  }
  phkResult = a2;
  KeySecurity = RegQueryInfoKeyW(a2, 0LL, &v36, 0LL, 0LL, 0LL, &cbMaxClassLen, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !KeySecurity )
  {
    v18 = v36;
    if ( v15 )
    {
      v17 = 0;
    }
    else
    {
      v17 = 0;
      if ( !v36 )
        goto LABEL_56;
    }
    ++v36;
    v19 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v18 + 1));
    v7 = v19;
    if ( !v19 )
    {
      KeySecurity = 8;
      goto LABEL_31;
    }
    KeySecurity = RegQueryInfoKeyW(phkResult, v19, &v36, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_35;
    v20 = v36;
    v7[v36] = 0;
    if ( cchClass != v20 )
      goto LABEL_34;
    inited = RtlInitUnicodeStringEx(&DestinationString, v6);
    if ( inited < 0 || (inited = RtlInitUnicodeStringEx(&String2, v7), inited < 0) )
    {
      KeySecurity = RtlNtStatusToDosError(inited);
      goto LABEL_35;
    }
    if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
    {
LABEL_34:
      KeySecurity = 87;
      goto LABEL_35;
    }
LABEL_56:
    if ( cbSecurityDescriptor )
    {
      v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbSecurityDescriptor);
      v49 = v22;
      v23 = v22;
      if ( !v22 )
        goto LABEL_18;
      KeySecurity = RegGetKeySecurity(hKey, 4u, v22, &cbSecurityDescriptor);
      if ( KeySecurity )
        goto LABEL_8;
      KeySecurity = RegSetKeySecurity(phkResult, 4u, v23);
      if ( KeySecurity )
        goto LABEL_8;
    }
    v24 = cbMaxValueLen;
    v25 = NtCurrentPeb();
    if ( !cbMaxValueLen )
      v24 = 2;
    ProcessHeap = v25->ProcessHeap;
    cbMaxValueLen = v24;
    P = RtlAllocateHeap(ProcessHeap, 0, v24);
    if ( !P )
      goto LABEL_18;
    v27 = cbMaxValueNameLen + 2;
    cbMaxValueNameLen = v27;
    if ( v27 < 2 )
      goto LABEL_18;
    if ( v27 + 1 < v27 )
      goto LABEL_18;
    v28 = 2LL * (v27 + 1);
    if ( v28 <= 2 )
      goto LABEL_18;
    lpValueName = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    v9 = lpValueName;
    if ( !lpValueName )
      goto LABEL_18;
    v29 = cValues;
    if ( cValues )
    {
      v30 = cbMaxValueLen;
      v31 = cbMaxValueNameLen;
      while ( 1 )
      {
        cchValueName = v31;
        cbData = v30;
        KeySecurity = RegEnumValueW(hKey, v17, lpValueName, &cchValueName, 0LL, &Type, (LPBYTE)P, &cbData);
        if ( KeySecurity )
          goto LABEL_8;
        v32 = lpValueName;
        v33 = Type;
        lpValueName[cchValueName] = 0;
        KeySecurity = RegSetValueExW(phkResult, v32, 0, v33, (const BYTE *)P, cbData);
        if ( KeySecurity )
          goto LABEL_8;
        if ( ++v17 >= v29 )
        {
          v9 = lpValueName;
          break;
        }
      }
    }
LABEL_35:
    v13 = lpSubKey;
LABEL_36:
    if ( v7 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v8 = v49;
    goto LABEL_39;
  }
LABEL_31:
  v13 = lpSubKey;
LABEL_39:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v13 )
  {
    if ( !KeySecurity )
    {
      *v50 = hKey;
      *v51 = phkResult;
    }
  }
  return KeySecurity;
}
