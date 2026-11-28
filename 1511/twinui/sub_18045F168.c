/*
 * XREFs of sub_18045F168 @ 0x18045F168
 * Callers:
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 */

int __fastcall sub_18045F168(__int64 a1, const WCHAR *a2)
{
  _WORD *v3; // rdi
  wchar_t *v4; // rax
  unsigned __int64 v5; // r8

  v3 = (_WORD *)(a1 + 1142);
  *(_WORD *)(a1 + 1142) = 0;
  LODWORD(v4) = StrCmpNCW(a2, &word_1806232CC, 1);
  if ( (_DWORD)v4 )
  {
    v4 = wcschr((const wchar_t *)a2, 0x2Eu);
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      if ( v5 < 0x20 )
        LODWORD(v4) = sub_18004C07C(v3, 32LL, (__int64)v4);
    }
  }
  return (int)v4;
}
