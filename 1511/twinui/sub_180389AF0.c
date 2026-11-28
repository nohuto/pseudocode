/*
 * XREFs of sub_180389AF0 @ 0x180389AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180389BA8 @ 0x180389BA8 (sub_180389BA8.c)
 */

__int64 __fastcall sub_180389AF0(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 112);
  if ( (unsigned __int8)sub_180389BA8() )
    *a2 |= 2u;
  return 0LL;
}
