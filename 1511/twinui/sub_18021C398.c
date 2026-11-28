/*
 * XREFs of sub_18021C398 @ 0x18021C398
 * Callers:
 *     sub_180219BE0 @ 0x180219BE0 (sub_180219BE0.c)
 *     sub_18021C5B4 @ 0x18021C5B4 (sub_18021C5B4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18021C398(__int64 a1)
{
  __int64 v1; // rbx
  wchar_t **v2; // rsi
  int v3; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  __int64 *v8; // rbx
  DirectUI::Value *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = off_1806AB430;
  v3 = 0;
  while ( 1 )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v5);
    if ( Descendent )
      break;
LABEL_6:
    ++v3;
    ++v2;
    if ( (unsigned __int64)v3 >= 6 )
      return v1;
  }
  v10 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v10);
  if ( !Children || (*(_DWORD *)Children & 0xFFFFFFF) == 0 )
  {
    sub_18021A9A4(&v10);
    goto LABEL_6;
  }
  if ( (*(_DWORD *)Children & 0x10000000) != 0 )
    v8 = *(__int64 **)(Children + 8);
  else
    v8 = (__int64 *)(Children + 8);
  v1 = *v8;
  sub_18021A9A4(&v10);
  return v1;
}
