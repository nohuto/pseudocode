/*
 * XREFs of sub_1802BBD80 @ 0x1802BBD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 */

__int64 __fastcall sub_1802BBD80(__int64 a1, char a2)
{
  sub_18012BE0C((volatile signed __int32 **)(a1 + 32));
  sub_1802BC174(a1 + 24);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
