/*
 * XREFs of sub_180257600 @ 0x180257600
 * Callers:
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_180254434 @ 0x180254434 (sub_180254434.c)
 *     sub_180254F6C @ 0x180254F6C (sub_180254F6C.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 *     sub_180256AD8 @ 0x180256AD8 (sub_180256AD8.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_180257600(__int64 a1, int a2)
{
  const wchar_t *v2; // rcx
  int v3; // edx
  int v4; // edx
  int v5; // edx

  v2 = L"Horizontal";
  v3 = a2 - 1;
  if ( !v3 )
    return L"HorizontalLarge";
  v4 = v3 - 1;
  if ( !v4 )
    return L"VerticalNarrow";
  v5 = v4 - 1;
  if ( !v5 )
    return L"Vertical";
  if ( v5 == 1 )
    return L"VerticalLarge";
  return v2;
}
