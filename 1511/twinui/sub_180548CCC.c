/*
 * XREFs of sub_180548CCC @ 0x180548CCC
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_1803961A8 @ 0x1803961A8 (sub_1803961A8.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 * Callees:
 *     sub_18004AB50 @ 0x18004AB50 (sub_18004AB50.c)
 *     sub_180058314 @ 0x180058314 (sub_180058314.c)
 */

__int64 __fastcall sub_180548CCC(__int64 a1, unsigned int a2, DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **v6; // rdi
  int v7; // ebx
  DirectUI::DUIXmlParser *v8; // rcx
  DirectUI::DUIXmlParser *v9; // rdx
  DirectUI::DUIXmlParser *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (DirectUI::DUIXmlParser **)sub_180058314(a1);
  if ( v6 )
  {
    v7 = sub_18004AB50((__int64)&_ImageBase, *(unsigned int *)(a1 + 20), *(_DWORD *)(a1 + 8), a2, &v11);
    if ( v7 >= 0 )
    {
      v8 = *v6;
      v9 = v11;
      *v6 = v11;
      if ( v8 )
      {
        DirectUI::DUIXmlParser::Destroy(v8);
        v9 = v11;
      }
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
