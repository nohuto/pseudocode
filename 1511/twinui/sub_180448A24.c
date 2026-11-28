/*
 * XREFs of sub_180448A24 @ 0x180448A24
 * Callers:
 *     sub_180447FA0 @ 0x180447FA0 (sub_180447FA0.c)
 *     sub_180449638 @ 0x180449638 (sub_180449638.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_180448A24(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, (const IID *)&xmmword_18061F4F0, (LPVOID *)a2, 0);
}
