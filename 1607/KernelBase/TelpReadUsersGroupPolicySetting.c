/*
 * XREFs of TelpReadUsersGroupPolicySetting @ 0x1800BF968
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1800BF8D0 (TelpReadGroupPolicySetting.c)
 * Callees:
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     TelpReadRegistryDword @ 0x1800BF7D8 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadUsersGroupPolicySetting(_BYTE *a1, int *a2)
{
  DWORD v2; // r14d
  WCHAR *Heap; // rsi
  LSTATUS v6; // eax
  bool v7; // sf
  signed int v8; // ebx
  LSTATUS v9; // eax
  DWORD v10; // r12d
  int v11; // ebx
  LSTATUS v12; // eax
  bool v13; // sf
  int pvData; // [rsp+60h] [rbp-10h] BYREF
  DWORD cchName; // [rsp+64h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  DWORD cSubKeys; // [rsp+B0h] [rbp+40h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+B8h] [rbp+48h] BYREF

  v2 = 0;
  hKey = 0LL;
  Heap = 0LL;
  v6 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
         0,
         0x20019u,
         &hKey);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( v7 )
  {
    *a1 = 0;
    v8 = 0;
    goto LABEL_23;
  }
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v8 = v9;
  if ( v9 > 0 )
    v8 = (unsigned __int16)v9 | 0x80070000;
  if ( v8 >= 0 && cSubKeys )
  {
    v10 = cbMaxSubKeyLen + 1;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
    if ( !Heap )
    {
      v8 = -2147024882;
      *a1 = 0;
      goto LABEL_23;
    }
    v11 = 3;
    if ( cSubKeys )
    {
      do
      {
        cchName = v10;
        v12 = RegEnumKeyExW(hKey, v2, Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
        v13 = v12 < 0;
        if ( v12 > 0 )
          v13 = 1;
        if ( !v13 && TelpReadRegistryDword(&pvData, hKey, Heap, L"AllowTelemetry") >= 0 && pvData < v11 )
          v11 = pvData;
        ++v2;
      }
      while ( v2 < cSubKeys );
    }
    *a2 = v11;
    v8 = 0;
    *a1 = 1;
  }
  else
  {
    *a1 = 0;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_23:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
