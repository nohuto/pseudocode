/*
 * XREFs of sub_180469A10 @ 0x180469A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180469A10(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 568);
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
