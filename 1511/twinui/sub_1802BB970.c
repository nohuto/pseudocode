/*
 * XREFs of sub_1802BB970 @ 0x1802BB970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802BB970(__int64 a1)
{
  const WCHAR *v1; // rax

  v1 = &pszDefault;
  if ( *(_QWORD *)(a1 + 88) )
    v1 = *(const WCHAR **)(a1 + 88);
  return sub_1805A46E8(v1);
}
