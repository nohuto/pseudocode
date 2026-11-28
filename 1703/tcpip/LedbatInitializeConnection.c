/*
 * XREFs of LedbatInitializeConnection @ 0x1C00AE530
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall LedbatInitializeConnection(_DWORD *a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rdi

  if ( !a1 )
    return 3221225485LL;
  memset(a1, 0, 0x38uLL);
  v2 = 8LL;
  *(_WORD *)a1 = LedbatCfgTargetDelay;
  *(_DWORD *)((char *)a1 + 2) = 2147450879;
  a1[2] = 2147450879;
  a1[3] = 2147450879;
  v3 = a1 + 10;
  while ( v2 )
  {
    *v3++ = 0x7FFF;
    --v2;
  }
  return 0LL;
}
