/*
 * XREFs of sub_180200400 @ 0x180200400
 * Callers:
 *     sub_1801FEC60 @ 0x1801FEC60 (sub_1801FEC60.c)
 *     sub_1801FEDA0 @ 0x1801FEDA0 (sub_1801FEDA0.c)
 *     sub_1801FEF10 @ 0x1801FEF10 (sub_1801FEF10.c)
 * Callees:
 *     sub_1801FBD08 @ 0x1801FBD08 (sub_1801FBD08.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 */

__int64 __fastcall sub_180200400(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(v2 + 168) == 2 )
  {
    *(_BYTE *)(**(_QWORD **)(v2 + 184) + 16LL) = a2;
    return (unsigned int)sub_1801FBD08(*(_QWORD *)(a1 + 56));
  }
  else
  {
    v3 = -2147418113;
    sub_1801FE354(0x8000FFFF, 0LL, 0x2BC7u);
  }
  return v3;
}
