/*
 * XREFs of sub_180331B0C @ 0x180331B0C
 * Callers:
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_180330050 @ 0x180330050 (sub_180330050.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180204A94 @ 0x180204A94 (sub_180204A94.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802C8F54 @ 0x1802C8F54 (sub_1802C8F54.c)
 */

void __fastcall sub_180331B0C(__int64 a1, char a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  const unsigned __int16 *ContentString; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-40h] BYREF
  void *v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  void *v10[3]; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Value *v11; // [rsp+70h] [rbp+10h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 416);
  if ( v4 && (a2 || DirectUI::Element::GetKeyWithin(v4)) )
  {
    v5 = *(DirectUI::Element **)(a1 + 416);
    v11 = 0LL;
    memset(v10, 0, sizeof(v10));
    v8 = off_18075D6A8;
    v9 = *(_QWORD *)(a1 + 240);
    ContentString = DirectUI::Element::GetContentString(v5, &v11);
    if ( (int)sub_1800C58B0((__int64)v10, (__int64)ContentString, 0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      sub_1802C8F54(v10);
      if ( a2 || sub_180204A94((const WCHAR **)(a1 + 528), (const WCHAR *)v10[0]) )
      {
        sub_18004C518(a1 + 528, v10);
        DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v7, 1, 0);
      }
    }
    sub_1800C57DC((__int64)v10);
    sub_18021A9A4(&v11);
  }
}
