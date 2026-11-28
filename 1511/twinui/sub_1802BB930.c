/*
 * XREFs of sub_1802BB930 @ 0x1802BB930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802BB930(__int64 a1, BSTR *a2)
{
  const OLECHAR *v2; // rax
  BSTR v4; // rax

  v2 = &pszDefault;
  if ( *(_QWORD *)(a1 + 88) )
    v2 = *(const OLECHAR **)(a1 + 88);
  v4 = SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
