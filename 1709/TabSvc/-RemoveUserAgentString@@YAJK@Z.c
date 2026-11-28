/*
 * XREFs of ?RemoveUserAgentString@@YAJK@Z @ 0x180023024
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180004BDC (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

__int64 __fastcall RemoveUserAgentString(REGSAM samDesired)
{
  unsigned __int32 v1; // ebx
  unsigned __int32 v3; // [rsp+20h] [rbp-18h]

  v1 = RegDeleteKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform\\Tablet PC 2.0",
         samDesired,
         0);
  if ( v1
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v3 = v1;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
      "PENSERVICE_RemoveUserAgentString",
      v3);
  }
  return v1;
}
