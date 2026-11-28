/*
 * XREFs of LedbatInitializeConnection @ 0x1C0132190
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall LedbatInitializeConnection(_WORD *a1)
{
  __int64 v3; // rcx
  _WORD *v4; // rdi

  if ( !a1 )
    return 3221225485LL;
  memset(a1, 0, 0x38uLL);
  v3 = 8LL;
  a1[10] = LedbatCfgTargetDelay;
  *a1 = LedbatCfgTargetDelay;
  *(_DWORD *)(a1 + 1) = 2147450879;
  *((_DWORD *)a1 + 2) = 2147450879;
  *((_DWORD *)a1 + 3) = 2147450879;
  v4 = a1 + 20;
  while ( v3 )
  {
    *v4++ = 0x7FFF;
    --v3;
  }
  return 0LL;
}
