/*
 * XREFs of sub_1805C3690 @ 0x1805C3690
 * Callers:
 *     sub_1805C4320 @ 0x1805C4320 (sub_1805C4320.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802DC7CC @ 0x1802DC7CC (sub_1802DC7CC.c)
 *     sub_1805BF2B0 @ 0x1805BF2B0 (sub_1805BF2B0.c)
 *     sub_1805BF2FC @ 0x1805BF2FC (sub_1805BF2FC.c)
 */

__int64 __fastcall sub_1805C3690(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // eax

  v6 = 0;
  if ( sub_180095C50(a2, dword_1806B7538) || sub_180095C50(v3, dword_180626D68) )
  {
    *v4 = v5;
  }
  else
  {
    v7 = v5 + 8;
    v8 = sub_1805BF2B0(v5 + 8, a2);
    if ( v8 < 0 )
    {
      v8 = sub_1805BF2FC(v7 + 8, a2);
      if ( v8 < 0 )
        return (unsigned int)sub_1802DC7CC(v7 + 16, a2);
    }
    return (unsigned int)v8;
  }
  return v6;
}
