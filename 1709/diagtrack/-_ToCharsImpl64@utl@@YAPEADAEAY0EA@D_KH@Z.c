/*
 * XREFs of ?_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x180159120
 * Callers:
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x1801583C8 (JsonRenderXInt_21_unsigned___int64_.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180158CF4 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 *     ?_ToCharsI64@utl@@YA?AUto_chars_result@1@PEAD0_JH@Z @ 0x180159080 (-_ToCharsI64@utl@@YA-AUto_chars_result@1@PEAD0_JH@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall utl::_ToCharsImpl64(utl *this, char (*a2)[64])
{
  char *v2; // r10
  unsigned __int64 v3; // r9
  __int64 v4; // rdi
  unsigned __int64 v5; // r11
  unsigned int v6; // ebx

  v2 = (char *)this + 64;
  v3 = (unsigned __int64)a2;
  if ( (unsigned __int64)a2 >= 0x3B9ACA00 )
  {
    do
    {
      v4 = 9LL;
      v5 = (unsigned __int64)((v3 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v6 = v3 - 1000000000 * v5;
      v3 = v5;
      do
      {
        *--v2 = v6 % 0xA + 48;
        v6 /= 0xAu;
        --v4;
      }
      while ( v4 );
    }
    while ( v5 >= 0x3B9ACA00 );
  }
  do
  {
    *--v2 = (unsigned int)v3 % 0xA + 48;
    LODWORD(v3) = (unsigned int)v3 / 0xA;
  }
  while ( (_DWORD)v3 );
  return v2;
}
