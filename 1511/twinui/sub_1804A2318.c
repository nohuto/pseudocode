/*
 * XREFs of sub_1804A2318 @ 0x1804A2318
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 * Callees:
 *     sub_1802D574C @ 0x1802D574C (sub_1802D574C.c)
 *     sub_1802D5BC8 @ 0x1802D5BC8 (sub_1802D5BC8.c)
 */

__int64 __fastcall sub_1804A2318(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v8; // ecx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx
  int v11; // eax

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  if ( sub_1802D574C(a1) )
  {
    v10 = (unsigned __int64)(unsigned int)sub_1802D5BC8(v8) << 6;
    v11 = *(_DWORD *)((char *)&unk_1806D0420 + v10 + 40);
    *a3 = *(_DWORD *)((char *)&unk_1806D0420 + v10 + 44);
    *a4 = *(_DWORD *)((char *)&unk_1806D0420 + v10 + 48);
    *a5 = *(_DWORD *)((char *)&unk_1806D0420 + v10 + 52);
    *a2 = v11;
  }
  return v9;
}
