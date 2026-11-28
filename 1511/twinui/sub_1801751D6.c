/*
 * XREFs of sub_1801751D6 @ 0x1801751D6
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1801751D6(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = sub_1801F3FC0();
  sub_1801E60AC(*(_QWORD *)(a2 + 88), 87LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", v3);
  return &loc_1801CD739;
}
