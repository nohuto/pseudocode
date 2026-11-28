/*
 * XREFs of sub_180431004 @ 0x180431004
 * Callers:
 *     sub_18042C67C @ 0x18042C67C (sub_18042C67C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180430ECC @ 0x180430ECC (sub_180430ECC.c)
 */

__int64 __fastcall sub_180431004(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806A8F48) || sub_180095C50(v6, &xmmword_1806A8E80) )
      *v7 = v9;
    else
      return (unsigned int)sub_180430ECC(v9 + 8, v10);
    return v8;
  }
}
