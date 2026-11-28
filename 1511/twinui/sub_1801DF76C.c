/*
 * XREFs of sub_1801DF76C @ 0x1801DF76C
 * Callers:
 *     sub_18027A7D0 @ 0x18027A7D0 (sub_18027A7D0.c)
 * Callees:
 *     sub_1801E31E0 @ 0x1801E31E0 (sub_1801E31E0.c)
 *     sub_1801E3240 @ 0x1801E3240 (sub_1801E3240.c)
 */

__int64 __fastcall sub_1801DF76C(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v4; // rbx

  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 480) )
  {
    sub_1801E31E0(a1 + 304, v2);
    return sub_1801E31E0(a1 + 184, *(_QWORD *)(a1 + 32));
  }
  else
  {
    v4 = a1 + 544;
    sub_1801E3240(a1 + 304, v2, a1 + 544);
    return sub_1801E3240(a1 + 184, *(_QWORD *)(a1 + 32), v4);
  }
}
