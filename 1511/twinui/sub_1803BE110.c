/*
 * XREFs of sub_1803BE110 @ 0x1803BE110
 * Callers:
 *     sub_1803BD090 @ 0x1803BD090 (sub_1803BD090.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 *     sub_1803772EC @ 0x1803772EC (sub_1803772EC.c)
 *     sub_180377A48 @ 0x180377A48 (sub_180377A48.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_1803BE110(__int64 a1)
{
  int v1; // edi
  struct DirectUI::Element *v3; // rdx
  DirectUI::DUIXmlParser *v4; // rax
  unsigned __int16 v5; // di
  struct ISharedBitmap *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  const struct DirectUI::PropertyInfo *v9; // rax
  struct ISharedBitmap *v11; // [rsp+60h] [rbp+28h] BYREF
  __int64 v12; // [rsp+68h] [rbp+30h] BYREF
  struct DirectUI::Element *v13; // [rsp+70h] [rbp+38h] BYREF
  struct DirectUI::Value *v14; // [rsp+78h] [rbp+40h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 880) == 1 && (*(_BYTE *)(a1 + 936) & 0x1C) != 0 )
  {
    v3 = *(struct DirectUI::Element **)(a1 + 560);
    if ( !v3 || (v1 = DirectUI::Element::Remove((DirectUI::Element *)a1, v3), sub_1802D58F4(a1 + 552), v1 >= 0) )
    {
      v4 = (DirectUI::DUIXmlParser *)sub_1800580E8();
      v1 = DirectUI::DUIXmlParser::CreateElement(v4, L"VideoOverlay", 0LL, (struct DirectUI::Element *)a1, 0LL, &v13);
      if ( v1 >= 0 )
      {
        v5 = 0;
        switch ( *(_DWORD *)(a1 + 932) )
        {
          case 0x64:
            v5 = 4580;
            break;
          case 0x8C:
            v5 = 4581;
            break;
          case 0xB4:
            v5 = 4582;
            break;
        }
        v11 = 0LL;
        sub_180008184((__int64 *)&v11);
        v6 = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        sub_1800CE624(&v12);
        v1 = SHCORE_109(&_ImageBase, v5, L"IMAGE", &v12);
        if ( v1 >= 0 )
        {
          v8 = sub_180377A48(v12, v7, &v11);
          v6 = v11;
          v1 = v8;
        }
        sub_1800CE624(&v12);
        if ( v1 < 0 )
          goto LABEL_21;
        v12 = 0LL;
        v1 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v6->lpVtbl->GetSize)(v6, &v12);
        if ( v1 < 0 )
          goto LABEL_21;
        v14 = 0LL;
        v1 = sub_1803772EC(v6, v12, 0xFFu, &v14);
        if ( v1 >= 0 )
        {
          v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
          v1 = DirectUI::Element::SetValue(v13, v9, 1, v14);
          if ( v1 >= 0 )
          {
            v1 = DirectUI::Element::Add((DirectUI::Element *)a1, v13);
            if ( v1 >= 0 )
              v1 = GsDriverEntry_0(a1 + 552, v13);
          }
        }
        sub_18021A9A4(&v14);
        if ( v1 < 0 )
LABEL_21:
          DirectUI::Element::Destroy(v13, 1);
        sub_180008184((__int64 *)&v11);
      }
    }
  }
  return (unsigned int)v1;
}
