/*
 * XREFs of sub_18027C609 @ 0x18027C609
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18027C609(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801F3FC0();
  *(_DWORD *)(a2 + 32) = v3;
  sub_1801F40AC(*(_QWORD *)(a2 + 104), 154, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v3);
  return &loc_18027C5C4;
}
