/*
 * XREFs of ?IsMSHelpTopic@@YAHPEBG@Z @ 0x180282C40
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1801B2156 (wcscmp_0.c)
 */

__int64 __fastcall IsMSHelpTopic(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR pszOut[32]; // [rsp+40h] [rbp-58h] BYREF

  v1 = 0;
  pcchOut[0] = 32;
  if ( UrlGetPartW(a1, pszOut, pcchOut, 1u, 0) >= 0 )
    return wcscmp_0(pszOut, L"mshelp") == 0;
  return v1;
}
