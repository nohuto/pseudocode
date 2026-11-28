/*
 * XREFs of sub_1804873D0 @ 0x1804873D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180461BB0 @ 0x180461BB0 (sub_180461BB0.c)
 *     sub_180483FC0 @ 0x180483FC0 (sub_180483FC0.c)
 */

__int64 __fastcall sub_1804873D0(__int64 a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 1424) || **(_DWORD **)(a1 + 376) == 3 )
  {
    *(_DWORD *)(a1 + 1496) = GetCurrentThreadId();
    sub_180461BB0(a1);
  }
  else
  {
    return (unsigned int)sub_180483FC0(a1 - 40);
  }
  return v1;
}
