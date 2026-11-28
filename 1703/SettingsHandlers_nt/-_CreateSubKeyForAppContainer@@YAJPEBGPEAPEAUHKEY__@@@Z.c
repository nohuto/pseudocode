/*
 * XREFs of ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107334
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180108350 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801087B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x1801093C0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _CreateSubKeyForAppContainer(LPCWSTR lpSubKey, HKEY *a2)
{
  int v4; // ebx
  DWORD LengthSid; // ebx
  DWORD v6; // ebx
  ACL *v7; // rax
  ACL *v8; // rdi
  DWORD LastError; // eax
  HKEY v10; // rax
  PSID Sid; // [rsp+B8h] [rbp+48h] BYREF
  PSID pSid; // [rsp+C0h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
  if ( v4 )
    goto LABEL_22;
  pSid = 0LL;
  if ( AllocateAndInitializeSid(&stru_180401D18, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    Sid = 0LL;
    if ( ConvertStringSidToSidW(
           L"S-1-15-3-1024-1502825166-1963708345-2616377461-2562897074-4192028372-3968301570-1997628692-1435953622",
           &Sid) )
    {
      LengthSid = GetLengthSid(pSid);
      v6 = 2 * (GetLengthSid(Sid) + LengthSid) + 40;
      v7 = (ACL *)LocalAlloc(0x40u, v6);
      v8 = v7;
      if ( v7 )
      {
        if ( InitializeAcl(v7, v6, 2u)
          && AddAccessAllowedAceEx(v8, 2u, 0xAu, 0x80000000, pSid)
          && AddAccessAllowedAceEx(v8, 2u, 0, 0x20019u, pSid)
          && AddAccessAllowedAceEx(v8, 2u, 0xAu, 0x80000000, Sid)
          && AddAccessAllowedAceEx(v8, 2u, 0, 0x20019u, Sid) )
        {
          LastError = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v8, 0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v4 = LastError;
        LocalFree(v8);
      }
      else
      {
        v4 = 14;
      }
    }
    else
    {
      v4 = GetLastError();
    }
    if ( Sid )
      FreeSid(Sid);
  }
  else
  {
    v4 = GetLastError();
  }
  if ( pSid )
    FreeSid(pSid);
  if ( v4 )
  {
LABEL_22:
    if ( hKey )
    {
      RegCloseKey(hKey);
      RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
    }
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    v10 = hKey;
    hKey = 0LL;
    *a2 = v10;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v4;
}
