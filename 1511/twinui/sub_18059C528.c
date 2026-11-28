/*
 * XREFs of sub_18059C528 @ 0x18059C528
 * Callers:
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 */

const wchar_t *sub_18059C528()
{
  int v0; // eax
  const wchar_t *v1; // rcx

  v0 = sub_18013CE34();
  v1 = L"Microsoft.Office.OneNote_cw5n1h2txyewy";
  if ( !v0 )
    return L"Microsoft.Office.OneNote_8wekyb3d8bbwe";
  return v1;
}
