/*
 * XREFs of sub_18033EA88 @ 0x18033EA88
 * Callers:
 *     sub_18033ECDC @ 0x18033ECDC (sub_18033ECDC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18059EBD8 @ 0x18059EBD8 (sub_18059EBD8.c)
 */

__int64 __fastcall sub_18033EA88(__int64 a1)
{
  signed int v2; // ebx
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // r14
  unsigned int v7; // edi
  __int64 v8; // rcx
  const unsigned __int16 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v13; // [rsp+98h] [rbp+48h] BYREF
  struct DirectUI::Element *v14; // [rsp+A0h] [rbp+50h] BYREF
  struct DirectUI::DUIXmlParser *v15; // [rsp+A8h] [rbp+58h] BYREF

  v2 = DirectUI::DUIXmlParser::Create(&v15, 0LL, 0LL, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::DUIXmlParser::SetXMLFromResource(v15, 0xFD2u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::DUIXmlParser::CreateElement(v15, L"ResizeFlyout", 0LL, 0LL, 0LL, &v14);
      if ( v2 >= 0 )
      {
        v2 = GsDriverEntry_0(a1 + 136, v14);
        if ( v2 >= 0 )
        {
          v3 = *(DirectUI::Element **)(a1 + 144);
          v4 = StrToID(L"ResizeFlyout.ItemList");
          Descendent = DirectUI::Element::FindDescendent(v3, v4);
          v6 = (struct DirectUI::Element *)sub_180302C78((__int64)Descendent);
          v2 = v6 == 0LL ? 0x8000FFFF : 0;
          v7 = 0;
          while ( v2 >= 0 )
          {
            v2 = DirectUI::TouchButton::Create(v6, 0LL, &v13);
            if ( v2 >= 0 )
            {
              v2 = DirectUI::Element::SetID(v13, (&off_1806BA7F8)[2 * v7]);
              if ( v2 >= 0 )
                v2 = DirectUI::Element::SetClass(v13, L"ResizeFlyout");
              if ( v2 >= 0 )
              {
                v10 = 0LL;
                v11 = 0LL;
                v12 = 0LL;
                sub_1800C57DC((__int64)&v10);
                v8 = (unsigned int)dword_1806BA7F0[4 * v7];
                v11 = -1LL;
                v12 = -1LL;
                v2 = sub_18059EBD8(v8, &v10);
                if ( v2 >= 0 )
                  v2 = DirectUI::Element::SetContentString(v13, v10);
                sub_1800C57DC((__int64)&v10);
                if ( v2 >= 0 )
                {
                  v2 = DirectUI::Element::Insert(v6, v13, 0);
                  if ( v2 >= 0 && v7 == *(_DWORD *)(a1 + 32) )
                    v2 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)v6 + 360LL))(
                           v6,
                           v13);
                }
              }
            }
            if ( ++v7 > *(_DWORD *)(a1 + 36) )
            {
              if ( v2 >= 0 )
              {
                v2 = DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)a1);
                if ( v2 >= 0 )
                {
                  v2 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 112) + 344LL))(
                         *(_QWORD *)(a1 + 112),
                         v14);
                  if ( v2 < 0 )
                  {
                    DirectUI::Element::RemoveListener(
                      *(DirectUI::Element **)(a1 + 144),
                      (struct DirectUI::IElementListener *)a1);
                    DirectUI::Element::Destroy(v14, 0);
                  }
                }
              }
              break;
            }
          }
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy(v15);
  }
  return (unsigned int)v2;
}
