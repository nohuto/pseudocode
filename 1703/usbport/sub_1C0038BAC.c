/*
 * XREFs of sub_1C0038BAC @ 0x1C0038BAC
 * Callers:
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0037C70 @ 0x1C0037C70 (sub_1C0037C70.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C0038BAC(_QWORD *a1)
{
  bool result; // al

  result = 0;
  if ( *a1 )
    return a1[1] != 0LL;
  return result;
}
