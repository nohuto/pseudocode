/*
 * XREFs of IsMSHelpTopic @ 0x180505C88
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043211C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180175342 (wcscmp_0.c)
 */

__int64 __fastcall IsMSHelpTopic(const WCHAR *a1)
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
