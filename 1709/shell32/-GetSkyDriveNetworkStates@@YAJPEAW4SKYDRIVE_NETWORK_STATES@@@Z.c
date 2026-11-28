/*
 * XREFs of ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x18037FD28
 * Callers:
 *     SHELL32_GetSkyDriveNetworkStates @ 0x18025DC70 (SHELL32_GetSkyDriveNetworkStates.c)
 *     ?v_EnableCommand@CRefreshSyncStateVerb@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x180378F80 (-v_EnableCommand@CRefreshSyncStateVerb@@MEAAXPEAUIShellItemArray@@_NPEAK@Z.c)
 *     ?v_EnableCommand@CSyncStateTogglePause@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x180379050 (-v_EnableCommand@CSyncStateTogglePause@@MEAAXPEAUIShellItemArray@@_NPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802BDE68 (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE.c)
 */

__int64 __fastcall GetSkyDriveNetworkStates(enum SKYDRIVE_NETWORK_STATES *a1)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a1 = 0;
  v5 = 0;
  LOBYTE(v4) = 0;
  v2 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>((__int64)a1, (char *)&v4, &v5);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v2);
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  if ( !(_BYTE)v4 )
    goto LABEL_3;
  *(_DWORD *)a1 = v5;
  return 0LL;
}
