/*
 * XREFs of DuplicateKey @ 0x18007EE84
 * Callers:
 *     RegCopyTreeW @ 0x18007F2E0 (RegCopyTreeW.c)
 * Callees:
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18007DCB0 (RegGetKeySecurity.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

LSTATUS __fastcall DuplicateKey(HKEY a1, HKEY a2, const WCHAR *a3, HANDLE *a4, HKEY *a5)
{
  WCHAR *v6; // r13
  WCHAR *v7; // r12
  PVOID v8; // r14
  LPWSTR v9; // r15
  int Key; // ebx
  int v11; // eax
  char v12; // al
  DWORD v13; // edi
  DWORD v14; // eax
  DWORD v15; // edi
  PVOID v16; // rax
  void *v17; // r14
  DWORD v18; // eax
  struct _PEB *v19; // rcx
  PVOID ProcessHeap; // rcx
  DWORD v21; // eax
  SIZE_T v22; // r8
  DWORD v23; // esi
  DWORD v24; // r14d
  DWORD v25; // r15d
  const WCHAR *v26; // rcx
  DWORD v27; // r9d
  const WCHAR *v28; // rdi
  LSTATUS result; // eax
  WCHAR *Heap; // rax
  WCHAR *v31; // rax
  DWORD v32; // ecx
  int inited; // eax
  DWORD cchClass; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v35; // [rsp+68h] [rbp-98h]
  DWORD v36; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbMaxValueLen; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+84h] [rbp-7Ch] BYREF
  LPWSTR lpValueName; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  DWORD cbMaxClassLen; // [rsp+98h] [rbp-68h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD cchValueName; // [rsp+A0h] [rbp-60h] BYREF
  DWORD cbData; // [rsp+A4h] [rbp-5Ch] BYREF
  LPBYTE lpData; // [rsp+A8h] [rbp-58h]
  DWORD cValues; // [rsp+B0h] [rbp-50h] BYREF
  DWORD Type; // [rsp+B4h] [rbp-4Ch] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h]
  HANDLE *v50; // [rsp+C0h] [rbp-40h]
  HKEY *v51; // [rsp+C8h] [rbp-38h]
  _UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  char KeyInformation[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v55; // [rsp+F4h] [rbp-Ch]

  v50 = a4;
  P = 0LL;
  v51 = a5;
  v6 = 0LL;
  v35 = a3;
  v7 = 0LL;
  lpData = 0LL;
  v8 = 0LL;
  lpValueName = 0LL;
  v9 = 0LL;
  KeyHandle = 0LL;
  hKey = 0LL;
  if ( a3 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    result = RegOpenKeyExInternalW(a1, a3, 8u, 0x2000000u, &KeyHandle, 0LL);
    if ( result )
      return result;
    a1 = (HKEY)KeyHandle;
  }
  else
  {
    KeyHandle = a1;
  }
  Key = RegQueryInfoKeyW(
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
  if ( Key )
    goto LABEL_50;
  v11 = NtQueryKey(KeyHandle, KeyFlagsInformation, KeyInformation, 0xCu, &cbMaxClassLen);
  if ( v11 < 0 )
  {
    Key = RtlNtStatusToDosError(v11);
    goto LABEL_50;
  }
  v12 = v55;
  if ( (v55 & 2) != 0 )
  {
    Key = 87;
    goto LABEL_50;
  }
  v13 = cchClass;
  if ( !cchClass )
    goto LABEL_7;
  ++cchClass;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v13 + 1));
  v6 = Heap;
  if ( !Heap )
    goto LABEL_60;
  Key = RegQueryInfoKeyW((HKEY)KeyHandle, Heap, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( Key )
  {
LABEL_50:
    v28 = v35;
    if ( v35 )
    {
      if ( KeyHandle )
        RegCloseKey((HKEY)KeyHandle);
      if ( hKey )
        RegCloseKey(hKey);
    }
    v9 = lpValueName;
    goto LABEL_29;
  }
  v13 = cchClass;
  v6[cchClass] = 0;
  v12 = v55;
LABEL_7:
  if ( v35 )
  {
    v15 = 0;
    Key = RegCreateKeyExInternalW(a2, v35, 0, v6, v12 & 1, 0x2000000u, 0LL, (HANDLE *)&hKey, 0LL, 0LL);
    if ( Key )
      goto LABEL_50;
    goto LABEL_11;
  }
  hKey = a2;
  Key = RegQueryInfoKeyW(a2, 0LL, &v36, 0LL, 0LL, 0LL, &cbMaxClassLen, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !Key )
  {
    v14 = v36;
    if ( v13 )
    {
      v15 = 0;
    }
    else
    {
      v15 = 0;
      if ( !v36 )
      {
LABEL_11:
        if ( !cbSecurityDescriptor )
        {
LABEL_15:
          v18 = cbMaxValueLen;
          v19 = NtCurrentPeb();
          if ( !cbMaxValueLen )
            v18 = 2;
          ProcessHeap = v19->ProcessHeap;
          cbMaxValueLen = v18;
          lpData = (LPBYTE)RtlAllocateHeap(ProcessHeap, 0, v18);
          if ( lpData )
          {
            v21 = cbMaxValueNameLen + 2;
            cbMaxValueNameLen = v21;
            if ( v21 >= 2 && v21 + 1 >= v21 )
            {
              v22 = 2LL * (v21 + 1);
              if ( v22 > 2 )
              {
                lpValueName = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
                v9 = lpValueName;
                if ( lpValueName )
                {
                  v23 = cValues;
                  if ( cValues )
                  {
                    v24 = cbMaxValueLen;
                    v25 = cbMaxValueNameLen;
                    while ( 1 )
                    {
                      cchValueName = v25;
                      cbData = v24;
                      Key = RegEnumValueW((HKEY)KeyHandle, v15, lpValueName, &cchValueName, 0LL, &Type, lpData, &cbData);
                      if ( Key )
                        goto LABEL_50;
                      v26 = lpValueName;
                      v27 = Type;
                      lpValueName[cchValueName] = 0;
                      Key = RegSetValueExW(hKey, v26, 0, v27, lpData, cbData);
                      if ( Key )
                        goto LABEL_50;
                      if ( ++v15 >= v23 )
                      {
                        v9 = lpValueName;
                        break;
                      }
                    }
                  }
LABEL_28:
                  v28 = v35;
LABEL_29:
                  if ( v7 )
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
                  v8 = P;
                  goto LABEL_32;
                }
              }
            }
          }
          goto LABEL_60;
        }
        v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbSecurityDescriptor);
        P = v16;
        v17 = v16;
        if ( v16 )
        {
          Key = RegGetKeySecurity((HKEY)KeyHandle, 4u, v16, &cbSecurityDescriptor);
          if ( Key )
            goto LABEL_50;
          Key = RegSetKeySecurity(hKey, 4u, v17);
          if ( Key )
            goto LABEL_50;
          goto LABEL_15;
        }
LABEL_60:
        Key = 8;
        goto LABEL_50;
      }
    }
    ++v36;
    v31 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v14 + 1));
    v7 = v31;
    if ( v31 )
    {
      Key = RegQueryInfoKeyW(hKey, v31, &v36, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( Key )
        goto LABEL_28;
      v32 = v36;
      v7[v36] = 0;
      if ( cchClass != v32 )
        goto LABEL_70;
      inited = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( inited < 0 || (inited = RtlInitUnicodeStringEx(&String2, v7), inited < 0) )
      {
        Key = RtlNtStatusToDosError(inited);
        goto LABEL_28;
      }
      if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
LABEL_70:
        Key = 87;
        goto LABEL_28;
      }
      goto LABEL_11;
    }
    Key = 8;
  }
  v28 = v35;
LABEL_32:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( lpData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v28 )
  {
    if ( !Key )
    {
      *v50 = KeyHandle;
      *v51 = hKey;
    }
  }
  return Key;
}
