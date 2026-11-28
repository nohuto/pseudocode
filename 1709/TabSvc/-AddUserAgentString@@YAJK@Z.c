/*
 * XREFs of ?AddUserAgentString@@YAJK@Z @ 0x180004C84
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180004BDC (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

__int64 __fastcall AddUserAgentString(int a1)
{
  unsigned __int32 v1; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform",
         0,
         0LL,
         0,
         a1 | 0x20006,
         0LL,
         &hKey,
         0LL);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20,
        (unsigned int)&WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
        (unsigned int)"PENSERVICE_AddUserAgentString",
        v1);
    }
  }
  else
  {
    v1 = RegSetValueExW(hKey, L"Tablet PC 2.0", 0, 1u, (const BYTE *)ATL::Sids::SecurityNTAuthority.SubAuthority, 2u);
    if ( v1
      && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19,
        (unsigned int)&WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
        (unsigned int)"PENSERVICE_AddUserAgentString",
        v1);
    }
    RegCloseKey(hKey);
  }
  return v1;
}
