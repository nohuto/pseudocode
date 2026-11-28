/*
 * XREFs of sub_1802D5C10 @ 0x1802D5C10
 * Callers:
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 * Callees:
 *     sub_1802D574C @ 0x1802D574C (sub_1802D574C.c)
 *     sub_1802D5BC8 @ 0x1802D5BC8 (sub_1802D5BC8.c)
 */

__int64 __fastcall sub_1802D5C10(int a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, _QWORD *a5)
{
  int v8; // ecx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  *a5 = 0LL;
  if ( sub_1802D574C(a1) )
  {
    v10 = (unsigned __int64)(unsigned int)sub_1802D5BC8(v8) << 6;
    *a2 = *(_QWORD *)((char *)&unk_1806B6BB0 + v10 + 8);
    *a3 = *(_QWORD *)((char *)&unk_1806B6BB0 + v10 + 16);
    *a4 = *(_DWORD *)((char *)&unk_1806B6BB0 + v10 + 24);
    *a5 = *(_QWORD *)((char *)&unk_1806B6BB0 + v10 + 32);
  }
  return v9;
}
