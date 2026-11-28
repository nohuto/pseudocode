/*
 * XREFs of ?_ToCharsResult@utl@@YA?AUto_chars_result@1@PEAD0PEBD_J@Z @ 0x18016B958
 * Callers:
 *     ?_ToCharsI64@utl@@YA?AUto_chars_result@1@PEAD0_JH@Z @ 0x18016B7F4 (-_ToCharsI64@utl@@YA-AUto_chars_result@1@PEAD0_JH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_ToCharsResult(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, _BYTE *a5)
{
  _BYTE *v5; // r10
  __int64 v6; // r9
  __int64 v7; // r8

  v5 = &a5[a2];
  if ( (unsigned __int64)&a5[a2] <= a2 || (unsigned __int64)v5 > a3 )
  {
    *(_QWORD *)a1 = a3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  else
  {
    v6 = a4 - a2;
    v7 = -a2;
    do
    {
      *(_BYTE *)a2 = *(_BYTE *)(v6 + a2);
      ++a2;
    }
    while ( (_BYTE *)(v7 + a2) != a5 );
    *(_QWORD *)a1 = v5;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
