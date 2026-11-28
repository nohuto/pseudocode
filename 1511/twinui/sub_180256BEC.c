/*
 * XREFs of sub_180256BEC @ 0x180256BEC
 * Callers:
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_180254434 @ 0x180254434 (sub_180254434.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_180256BEC(__int64 a1, int a2)
{
  const WCHAR *v2; // rcx
  int v3; // edx
  int v4; // edx

  v2 = L"Unknown";
  v3 = a2 - 1;
  if ( !v3 )
    return L"Keyboard";
  v4 = v3 - 1;
  if ( !v4 )
    return L"Mouse";
  if ( v4 == 1 )
    return L"Touch";
  return (const wchar_t *)v2;
}
