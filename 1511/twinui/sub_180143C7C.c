/*
 * XREFs of sub_180143C7C @ 0x180143C7C
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_1800071B0 @ 0x1800071B0 (sub_1800071B0.c)
 *     sub_180111264 @ 0x180111264 (sub_180111264.c)
 *     sub_1801120C0 @ 0x1801120C0 (sub_1801120C0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180143C7C(_DWORD *a1)
{
  int result; // eax

  *a1 = a1[1];
  result = GetSystemMetrics(8195);
  a1[1] = result == 0;
  return result;
}
