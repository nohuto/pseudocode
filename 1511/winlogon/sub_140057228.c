/*
 * XREFs of sub_140057228 @ 0x140057228
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14005714C (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140027FD8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x140035D7C (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     sub_1400573B4 @ 0x1400573B4 (sub_1400573B4.c)
 */

__int64 __fastcall sub_140057228(PSID Sid, _DWORD *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-30h]
  PHKEY phkResulta; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-8h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0;
  lpSubKey = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  v4 = sub_1400573B4(Sid);
  v5 = v4;
  if ( !v4 )
  {
    hKey = 0LL;
    CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    if ( v5 - 2 <= 1 )
      goto LABEL_11;
    if ( v5 )
    {
      LODWORD(phkResult) = 502;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v5,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pPassword);
LABEL_13:
      CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
      goto LABEL_14;
    }
    Data = 0;
    Type = 0;
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"DevicePasswordFailedAttempts", 0LL, &Type, (LPBYTE)&Data, &cbData);
    if ( v5 - 2 <= 1 )
    {
LABEL_11:
      *a2 = 0;
    }
    else
    {
      if ( v5 )
      {
        LODWORD(phkResulta) = 524;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          phkResulta,
          L"RegQueryValueEx",
          &pPassword);
        goto LABEL_13;
      }
      *a2 = Data;
    }
    v5 = 0;
    goto LABEL_13;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v4,
    L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    483,
    L"GetUserStateKeyName",
    &pPassword);
LABEL_14:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  return v5;
}
