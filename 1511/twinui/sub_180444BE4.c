/*
 * XREFs of sub_180444BE4 @ 0x180444BE4
 * Callers:
 *     sub_180443D6C @ 0x180443D6C (sub_180443D6C.c)
 *     sub_180445DC0 @ 0x180445DC0 (sub_180445DC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_180444BE4(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, (const IID *)&xmmword_18061F330, (LPVOID *)a2, 0);
}
