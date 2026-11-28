/*
 * XREFs of ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1800DA2EC
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800DA314 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AdapterInfoCompareLUID(const struct _AdapterInfo *a1, const struct _AdapterInfo *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *((_DWORD *)a2 + 1);
  if ( *((_DWORD *)a1 + 1) == v2 )
  {
    if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
      return 0LL;
    else
      return *(_DWORD *)a1 < *(_DWORD *)a2 ? -1 : 1;
  }
  else
  {
    result = 1LL;
    if ( *((_DWORD *)a1 + 1) < v2 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
