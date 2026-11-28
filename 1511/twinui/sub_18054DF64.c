/*
 * XREFs of sub_18054DF64 @ 0x18054DF64
 * Callers:
 *     sub_18054DDC4 @ 0x18054DDC4 (sub_18054DDC4.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18014BBFE (CompareStringOrdinal.c)
 */

__int64 __fastcall sub_18054DF64(__int64 a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  int v4; // r14d
  _DWORD *v5; // rsi

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    v4 = 0;
    v5 = &unk_1806D66A8;
    do
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(a1 + 16) + 8 * i), -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
        v1 |= *v5;
      ++v4;
      v5 += 4;
    }
    while ( (unsigned __int64)v4 < 7 );
  }
  return v1;
}
