/*
 * XREFs of sub_180469A60 @ 0x180469A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180469A60(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 128) )
    return sub_18046E3EC(a1, *(_QWORD *)(a1 + 128), a2);
  else
    return 2147500037LL;
}
