/*
 * XREFs of sub_180544FEC @ 0x180544FEC
 * Callers:
 *     sub_180545068 @ 0x180545068 (sub_180545068.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E4EC @ 0x18053E4EC (sub_18053E4EC.c)
 */

__int64 __fastcall sub_180544FEC(__int64 a1, char a2)
{
  bool v2; // r8
  int v3; // ebx

  v2 = !*(_BYTE *)(a1 + 192) && (a2 & 3) != 0;
  v3 = sub_18053E4EC(*(_QWORD *)(a1 + 16), (a2 & 1) != 0, v2);
  if ( v3 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x1Fu, (__int64)&stru_180626130, v3);
  }
  return (unsigned int)v3;
}
