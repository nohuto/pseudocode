/*
 * XREFs of sub_1804AC69C @ 0x1804AC69C
 * Callers:
 *     sub_1804AC3DC @ 0x1804AC3DC (sub_1804AC3DC.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1804AD580 @ 0x1804AD580 (sub_1804AD580.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

int __fastcall sub_1804AC69C(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax
  DirectUI::DUIXmlParser *v6; // rax
  struct DirectUI::Element *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  sub_180008134((__int64 *)(a1 + 216), a3);
  if ( *(_DWORD *)(a1 + 200) == -2147024875 )
    *(_DWORD *)(a1 + 200) = sub_180058198(&stru_18075D980, *(_DWORD *)(a1 + 204));
  result = *(_DWORD *)(a1 + 200);
  if ( result >= 0 )
  {
    result = RegisterPVLBehaviorFactory();
    if ( result >= 0 )
    {
      result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
      if ( result >= 0 )
      {
        v6 = (DirectUI::DUIXmlParser *)sub_1800580E8();
        if ( v6 )
        {
          result = DirectUI::DUIXmlParser::CreateElement(v6, L"main", (struct DirectUI::Element *)a1, 0LL, 0LL, &v7);
          if ( result >= 0 )
          {
            sub_1805CC804(a1 + 224);
            return sub_1804AD580(a1, a2, a1 + 224);
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
