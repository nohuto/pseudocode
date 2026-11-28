/*
 * XREFs of ?_ToCharsResult@utl@@YA?AUto_chars_result@1@PEAD0PEBD_J@Z @ 0x1801591E4
 * Callers:
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x1801583C8 (JsonRenderXInt_21_unsigned___int64_.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180158CF4 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 *     ?_ToCharsI64@utl@@YA?AUto_chars_result@1@PEAD0_JH@Z @ 0x180159080 (-_ToCharsI64@utl@@YA-AUto_chars_result@1@PEAD0_JH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_ToCharsResult(__int64 a1, _BYTE *a2, unsigned __int64 a3, __int64 a4, _BYTE *a5)
{
  _BYTE *v5; // r10
  _BYTE *v6; // r8
  __int64 v7; // r9

  v5 = &a5[(_QWORD)a2];
  if ( &a5[(_QWORD)a2] <= a2 || (unsigned __int64)v5 > a3 )
  {
    *(_QWORD *)a1 = a3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  else
  {
    v6 = a2;
    v7 = a4 - (_QWORD)a2;
    do
    {
      *v6 = v6[v7];
      ++v6;
    }
    while ( (_BYTE *)(v6 - a2) != a5 );
    *(_QWORD *)a1 = v5;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
