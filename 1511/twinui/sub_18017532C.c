/*
 * XREFs of sub_18017532C @ 0x18017532C
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18017532C(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = sub_1801F3FC0();
  *(_DWORD *)(a2 + 104) = v3;
  sub_1801F40AC(
    *(_QWORD *)(a2 + 472),
    364LL,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v3);
  return &loc_1801CD94B;
}
