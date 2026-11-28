/*
 * XREFs of sub_180019F48 @ 0x180019F48
 * Callers:
 *     sub_180019C8C @ 0x180019C8C (sub_180019C8C.c)
 *     sub_18001FE34 @ 0x18001FE34 (sub_18001FE34.c)
 *     sub_180522E34 @ 0x180522E34 (sub_180522E34.c)
 * Callees:
 *     sub_18001A0F4 @ 0x18001A0F4 (sub_18001A0F4.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 */

__int64 __fastcall sub_180019F48(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v6; // rcx
  bool v7; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  sub_18001A0F4(a1 + 56, a2 + 56);
  sub_1800A4C7C(a1 + 312);
  *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
    v4 = *(_QWORD *)(a1 + 312) + 8LL;
  *(_QWORD *)(a1 + 48) = v4;
  *(_QWORD *)(a1 + 40) = v4 + 48;
  v6 = a1 + 8;
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !*(_DWORD *)(a1 + 32) )
      sub_1800A4DB0(v6);
  }
  else if ( *(_DWORD *)(a1 + 32) )
  {
    sub_1800A4E84(v6);
  }
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v7 )
    sub_1800A4E84(a2 + 8);
  return a1;
}
