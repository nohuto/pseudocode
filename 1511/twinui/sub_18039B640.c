/*
 * XREFs of sub_18039B640 @ 0x18039B640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039B670 @ 0x18039B670 (sub_18039B670.c)
 */

char __fastcall sub_18039B640(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( *(_QWORD *)(a1 + 272) || (unsigned __int8)sub_18039B670() )
    return 1;
  return v1;
}
