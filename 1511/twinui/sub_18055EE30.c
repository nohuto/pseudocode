/*
 * XREFs of sub_18055EE30 @ 0x18055EE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055EE30(__int64 a1, __int128 *a2)
{
  __int64 v3; // rax
  unsigned int v4; // edx
  __int128 v5; // xmm0

  v3 = 0x42589D70FC0A77E6LL - *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) == 0x42589D70FC0A77E6LL )
    v3 = 0x1EE30F1DAB6D8397LL - *(_QWORD *)(a1 + 32);
  v4 = 0;
  if ( v3 )
  {
    v5 = *(_OWORD *)(a1 + 24);
  }
  else
  {
    v5 = xmmword_1805EE448;
    v4 = -2147467259;
  }
  *a2 = v5;
  return v4;
}
