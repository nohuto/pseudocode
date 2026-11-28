/*
 * XREFs of sub_140057ED8 @ 0x140057ED8
 * Callers:
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140057BF0 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140027FD8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     sub_1400573B4 @ 0x1400573B4 (sub_1400573B4.c)
 */

__int64 __fastcall sub_140057ED8(PSID Sid, int a2)
{
  unsigned int v3; // ebx
  BYTE *lpData; // [rsp+20h] [rbp-30h]
  BYTE *lpDataa; // [rsp+20h] [rbp-30h]
  int Data; // [rsp+68h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+28h] BYREF

  Data = a2;
  lpSubKey = 0LL;
  hKey = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  v3 = sub_1400573B4(Sid, (unsigned __int16 **)&lpSubKey);
  if ( v3 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v3,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      545,
      L"GetUserStateKeyName",
      &pPassword);
  }
  else
  {
    v3 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
    if ( v3 )
    {
      LODWORD(lpData) = 557;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v3,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        lpData,
        L"RegCreateKeyEx",
        &pPassword);
    }
    else
    {
      v3 = RegSetValueExW(hKey, L"DevicePasswordFailedAttempts", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v3 )
      {
        LODWORD(lpDataa) = 567;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v3,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          lpDataa,
          L"RegSetValueEx",
          &pPassword);
      }
      else
      {
        v3 = RegFlushKey(hKey);
        if ( v3 )
        {
          LODWORD(lpDataa) = 571;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v3,
            L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            lpDataa,
            L"RegFlushKey",
            &pPassword);
        }
        else
        {
          v3 = 0;
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  return v3;
}
