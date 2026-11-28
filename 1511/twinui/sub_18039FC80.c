/*
 * XREFs of sub_18039FC80 @ 0x18039FC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039FFDC @ 0x18039FFDC (sub_18039FFDC.c)
 */

__int64 __fastcall sub_18039FC80(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 48) = a2;
  if ( !a2 )
    sub_18039FFDC(a1, 3LL);
  return 0LL;
}
