/*
 * XREFs of sub_18046AEF0 @ 0x18046AEF0
 * Callers:
 *     sub_18046AE40 @ 0x18046AE40 (sub_18046AE40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046AEF0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 ID; // bx
  __int64 result; // rax

  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
  result = StrToID(L"UNCPath");
  if ( ID == (_WORD)result && *(_DWORD *)(a3 + 16) == 1 && *(_DWORD *)(a3 + 12) <= 1u )
    *(_BYTE *)(a1 + 252) = 1;
  return result;
}
