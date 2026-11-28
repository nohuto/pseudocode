/*
 * XREFs of sub_1804A21F0 @ 0x1804A21F0
 * Callers:
 *     sub_1804A1B5C @ 0x1804A1B5C (sub_1804A1B5C.c)
 * Callees:
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1804A18CC @ 0x1804A18CC (sub_1804A18CC.c)
 */

BOOL __fastcall sub_1804A21F0(_QWORD *a1)
{
  char *v2; // rsi
  __int64 v3; // rdi

  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
    v2 = (char *)a1[1];
  else
    v2 = (char *)(a1 + 1);
  v3 = 0LL;
  if ( (*(_DWORD *)a1 & 0xFFFFFFF) != 0 )
  {
    do
    {
      sub_1804A18CC(*(_QWORD **)&v2[8 * v3]);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < (*(_DWORD *)a1 & 0xFFFFFFFu) );
  }
  sub_1802D5774((__int64)a1);
  return sub_1800566C0(a1);
}
