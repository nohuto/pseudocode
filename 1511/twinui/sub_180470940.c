/*
 * XREFs of sub_180470940 @ 0x180470940
 * Callers:
 *     sub_18046A870 @ 0x18046A870 (sub_18046A870.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

__int64 __fastcall sub_180470940(__int64 a1)
{
  bool v2; // zf
  DirectUI::Element *v3; // rcx
  BOOL v4; // edi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 232) == 1;
  v3 = *(DirectUI::Element **)(a1 + 320);
  v4 = v2;
  if ( v3 )
    DirectUI::Element::SetClass(v3, off_1806CC348[v2]);
  v5 = 100 * *(_DWORD *)(a1 + 236) / (int)sub_18004C034((__int64)v3, 0);
  v6 = 180;
  if ( v4 )
    v6 = 40;
  v7 = v5 - v6;
  v8 = *(_QWORD *)(a1 + 360);
  result = (unsigned int)(v7 - 110);
  if ( v8 )
  {
    *(_DWORD *)(v8 + 20) = -1;
    *(_DWORD *)(v8 + 16) = result;
  }
  return result;
}
