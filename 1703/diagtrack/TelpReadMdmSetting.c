/*
 * XREFs of TelpReadMdmSetting @ 0x1800029E0
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18000274C (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x180002BDC (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadMdmSetting(_BYTE *a1, int *a2)
{
  int *v2; // r15
  int v4; // r12d
  char v5; // si
  __int64 result; // rax
  void *v7; // rdi
  int v8; // r13d
  char v9; // bp
  LSTATUS v10; // eax
  signed int v11; // ebx
  LSTATUS v12; // eax
  SIZE_T v13; // rbx
  HANDLE v14; // rax
  DWORD v15; // r15d
  HANDLE ProcessHeap; // rax
  LSTATUS v17; // eax
  int v18; // eax
  char v19; // cl
  int pvData; // [rsp+60h] [rbp-68h] BYREF
  DWORD cchName; // [rsp+64h] [rbp-64h] BYREF
  int v22; // [rsp+68h] [rbp-60h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-58h] BYREF
  char v24; // [rsp+D0h] [rbp+8h]
  DWORD cbMaxSubKeyLen; // [rsp+E0h] [rbp+18h] BYREF
  DWORD cSubKeys; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  *a1 = 1;
  v4 = 3;
  pvData = 3;
  v5 = 1;
  result = TelpReadRegistryDword(
             &pvData,
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"AllowTelemetry_PolicyManager");
  if ( (_DWORD)result == -2147024894 )
  {
    v5 = 0;
  }
  else if ( (int)result < 0 )
  {
    return result;
  }
  v7 = 0LL;
  v24 = 0;
  hKey = 0LL;
  v8 = 3;
  v9 = 1;
  v10 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
          0,
          0x20019u,
          &hKey);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v11 < 0 )
    goto LABEL_42;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v11 = v12;
  if ( v12 > 0 )
    v11 = (unsigned __int16)v12 | 0x80070000;
  if ( v11 < 0 )
  {
LABEL_42:
    if ( v11 == -2147024894 )
    {
      v11 = 0;
      v9 = 0;
    }
LABEL_13:
    if ( v7 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
    }
    goto LABEL_15;
  }
  v13 = 2LL * (cbMaxSubKeyLen + 1);
  v14 = GetProcessHeap();
  v7 = HeapAlloc(v14, 0, v13);
  if ( v7 )
  {
    v15 = 0;
    if ( cSubKeys )
    {
      do
      {
        cchName = cbMaxSubKeyLen + 1;
        v17 = RegEnumKeyExW(hKey, v15, (LPWSTR)v7, &cchName, 0LL, 0LL, 0LL, 0LL);
        v11 = v17;
        if ( v17 > 0 )
          v11 = (unsigned __int16)v17 | 0x80070000;
        if ( v11 == -2147024894 )
          goto LABEL_37;
        if ( v11 < 0 )
          goto LABEL_41;
        v18 = TelpReadRegistryDword(&v22, hKey, (LPCWSTR)v7, L"AllowTelemetry_PolicyManager");
        v11 = v18;
        if ( v18 == -2147024894 )
        {
LABEL_37:
          v19 = v24;
        }
        else
        {
          if ( v18 < 0 )
          {
LABEL_41:
            v2 = a2;
            goto LABEL_42;
          }
          v19 = 1;
          v24 = 1;
          if ( v22 < v8 )
            v8 = v22;
        }
        ++v15;
      }
      while ( v15 < cSubKeys );
      if ( !v19 )
        goto LABEL_11;
      v4 = v8;
    }
    else
    {
LABEL_11:
      v9 = 0;
    }
    v2 = a2;
    v11 = 0;
    goto LABEL_13;
  }
  v11 = -2147024882;
LABEL_15:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v11 < 0 && v9 )
    return (unsigned int)v11;
  if ( v5 || v9 )
  {
    if ( pvData < v4 )
      v4 = pvData;
    *v2 = v4;
  }
  else
  {
    *a1 = 0;
  }
  return 0LL;
}
