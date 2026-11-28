/*
 * XREFs of UpdateRecycleBinIcon @ 0x180120F84
 * Callers:
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180120EC0 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     BBPurgeAll @ 0x1802C2284 (BBPurgeAll.c)
 *     ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802EA470 (-_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x180372E60 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803737E0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180373900 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x18044CA84 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LookupBackIconIndex @ 0x1800B6134 (LookupBackIconIndex.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHUpdateImageW @ 0x180287D90 (SHUpdateImageW.c)
 *     ?_SetLowRightsSACL@@YAJPEAUHKEY__@@@Z @ 0x1802C21B0 (-_SetLowRightsSACL@@YAJPEAUHKEY__@@@Z.c)
 */

void __fastcall UpdateRecycleBinIcon(int a1)
{
  __int64 v2; // rbx
  const WCHAR *v3; // rdi
  const WCHAR *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  PWSTR v12; // rax
  PWSTR v13; // rdi
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY v18; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  _WORD Data[260]; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v22; // [rsp+260h] [rbp+158h]
  WCHAR pszStart[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR String2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR String1[264]; // [rsp+688h] [rbp+580h] BYREF

  v18 = 0LL;
  hKey = 0LL;
  if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 0LL, 0LL, 1, &v18) < 0 )
    goto LABEL_8;
  v2 = -1LL;
  v3 = L"Full";
  if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1LL, 0LL, 3, &hKey) < 0 )
  {
    if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1LL, 1LL, 3, &hKey) < 0 )
      goto LABEL_8;
    _SetLowRightsSACL(hKey);
    v22 = 0;
    cbData = 520;
    if ( RegQueryValueExW(v18, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    v5 = -1LL;
    do
      ++v5;
    while ( Data[v5] );
    RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v5 + 2);
    cbData = 520;
    v22 = 0;
    if ( RegQueryValueExW(v18, L"Full", 0LL, Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    v6 = -1LL;
    do
      ++v6;
    while ( Data[v6] );
    RegSetValueExW(hKey, L"Full", 0, Type[0], (const BYTE *)Data, 2 * v6 + 2);
    cbData = 520;
    v22 = 0;
    if ( RegQueryValueExW(v18, L"Empty", 0LL, Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    v7 = -1LL;
    do
      ++v7;
    while ( Data[v7] );
    RegSetValueExW(hKey, L"Empty", 0, Type[0], (const BYTE *)Data, 2 * v7 + 2);
  }
  cbData = 520;
  v22 = 0;
  if ( RegQueryValueExW(hKey, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
  {
    cbData = 520;
    v22 = 0;
    if ( RegQueryValueExW(v18, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    v8 = -1LL;
    do
      ++v8;
    while ( Data[v8] );
    RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v8 + 2);
  }
  StringCchCopyW((char *)String2, 261LL, (char *)Data);
  cbData = 520;
  v4 = L"Full";
  v22 = 0;
  if ( !a1 )
    v4 = L"Empty";
  if ( !RegQueryValueExW(hKey, v4, 0LL, Type, (LPBYTE)Data, &cbData) )
    goto LABEL_7;
  cbData = 520;
  v9 = L"Full";
  v22 = 0;
  if ( !a1 )
    v9 = L"Empty";
  if ( !RegQueryValueExW(v18, v9, 0LL, Type, (LPBYTE)Data, &cbData) )
  {
    v10 = L"Full";
    v11 = -1LL;
    if ( !a1 )
      v10 = L"Empty";
    do
      ++v11;
    while ( Data[v11] );
    RegSetValueExW(hKey, v10, 0, Type[0], (const BYTE *)Data, 2 * v11 + 2);
LABEL_7:
    StringCchCopyW((char *)String1, 261LL, (char *)Data);
    if ( lstrcmpiW(String1, String2) )
    {
      cbData = 520;
      v22 = 0;
      if ( !a1 )
        v3 = L"Empty";
      if ( !RegQueryValueExW(hKey, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        do
          ++v2;
        while ( Data[v2] );
        RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v2 + 2);
      }
      if ( (unsigned int)SHExpandEnvironmentStringsW(String2, pszStart, 261LL) )
      {
        v12 = StrRChrW(pszStart, 0LL, 0x2Cu);
        v13 = v12;
        if ( v12 )
        {
          v14 = StrToIntW(v12 + 1);
          *v13 = 0;
          v15 = v14;
          v16 = LookupBackIconIndex(pszStart, v14, 0);
          SHUpdateImageW(pszStart, v15, 0, v16);
          SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        }
      }
    }
  }
LABEL_8:
  if ( v18 )
    RegCloseKey(v18);
  if ( hKey )
    RegCloseKey(hKey);
}
