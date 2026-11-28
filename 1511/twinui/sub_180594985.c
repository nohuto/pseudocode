/*
 * XREFs of sub_180594985 @ 0x180594985
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180594985(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = sub_1801F3FC0();
  sub_1801E60AC(*(_QWORD *)(a2 + 56), 101, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v3);
  return &loc_18059496A;
}
