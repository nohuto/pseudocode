/*
 * XREFs of TelpReadUsersGroupPolicySetting @ 0x18004B590
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x18004B4AC (TelpReadGroupPolicySetting.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x18004B538 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadUsersGroupPolicySetting(_BYTE *a1, int *a2)
{
  WCHAR *v4; // r14
  LSTATUS v5; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  signed int v8; // ebx
  SIZE_T v10; // rbx
  HANDLE ProcessHeap; // rax
  int v12; // ebx
  DWORD i; // esi
  LSTATUS v14; // eax
  bool v15; // sf
  HANDLE v16; // rax
  int pvData; // [rsp+60h] [rbp-10h] BYREF
  DWORD cchName; // [rsp+64h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  DWORD cSubKeys; // [rsp+B0h] [rbp+40h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+B8h] [rbp+48h] BYREF

  hKey = 0LL;
  v4 = 0LL;
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
         0,
         0x20019u,
         &hKey);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( v6 )
  {
    *a1 = 0;
    v8 = 0;
    goto LABEL_11;
  }
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 && cSubKeys )
  {
    v10 = 2LL * (cbMaxSubKeyLen + 1);
    ProcessHeap = GetProcessHeap();
    v4 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v10);
    if ( !v4 )
    {
      v8 = -2147024882;
      *a1 = 0;
      goto LABEL_11;
    }
    v12 = 3;
    for ( i = 0; i < cSubKeys; ++i )
    {
      cchName = cbMaxSubKeyLen + 1;
      v14 = RegEnumKeyExW(hKey, i, v4, &cchName, 0LL, 0LL, 0LL, 0LL);
      v15 = v14 < 0;
      if ( v14 > 0 )
        v15 = 1;
      if ( !v15 && TelpReadRegistryDword(&pvData, hKey, v4, L"AllowTelemetry") >= 0 && pvData < v12 )
        v12 = pvData;
    }
    *a2 = v12;
    v8 = 0;
    *a1 = 1;
  }
  else
  {
    *a1 = 0;
  }
  if ( v4 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v4);
  }
LABEL_11:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
