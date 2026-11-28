/*
 * XREFs of ?IsSessionRemoteable@@YAH_N@Z @ 0x1800D8864
 * Callers:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800CFA14 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x180584E94 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSessionRemoteable(char a1)
{
  int v1; // edx
  _BOOL8 result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = dword_18070CBF8;
  if ( dword_18070CBF8 && a1 )
    return v1 == 1;
  v3 = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v3);
  if ( !v3 )
  {
    v1 = 2;
    dword_18070CBF8 = 2;
    return v1 == 1;
  }
  result = 1LL;
  dword_18070CBF8 = 1;
  return result;
}
