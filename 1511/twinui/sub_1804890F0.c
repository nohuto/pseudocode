/*
 * XREFs of sub_1804890F0 @ 0x1804890F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804890F0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 184);
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
