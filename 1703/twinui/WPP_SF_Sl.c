/*
 * XREFs of WPP_SF_Sl @ 0x1804051FC
 * Callers:
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180405030 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Sl(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, const wchar_t *a4, int id)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = 2 * v6;
  if ( !a4 )
    a4 = L"NULL";
  TraceMessage(Logger, 0x2Bu, WPP_c8905663d5453cd498930692bf01a80d_Traceguids, 0x13u, a4, v7, &id, 4LL, 0LL);
}
