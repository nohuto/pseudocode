/*
 * XREFs of sub_18049D1E4 @ 0x18049D1E4
 * Callers:
 *     sub_18049CEE0 @ 0x18049CEE0 (sub_18049CEE0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18049D1E4(wchar_t *String1)
{
  wchar_t **v2; // rdi
  char v3; // bl
  const wchar_t *v4; // rdx
  size_t v5; // r8

  v2 = off_1806CF920;
  v3 = 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    if ( !wcsncmp(String1, v4, v5) )
      break;
    if ( ++v2 == (wchar_t **)&unk_1806CF9C0 )
      return v3;
  }
  return 1;
}
