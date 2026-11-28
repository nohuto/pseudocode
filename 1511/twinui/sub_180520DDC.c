/*
 * XREFs of sub_180520DDC @ 0x180520DDC
 * Callers:
 *     sub_180520464 @ 0x180520464 (sub_180520464.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1804D5534 @ 0x1804D5534 (sub_1804D5534.c)
 */

__int64 __fastcall sub_180520DDC(struct DirectUI::Element **a1)
{
  DirectUI::BaseScrollViewer **v1; // rsi
  int v2; // ebx
  DirectUI::Element *v3; // rcx
  __int64 Null; // rax
  DirectUI::Element *v6; // [rsp+30h] [rbp-10h]
  unsigned int v7; // [rsp+38h] [rbp-8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF

  v1 = a1 + 32;
  a1[32] = 0LL;
  v2 = DirectUI::TouchScrollViewer::Create((struct DirectUI::Element *)a1, 0LL, a1 + 32);
  if ( v2 < 0 )
    goto LABEL_13;
  v3 = *v1;
  v7 = 0;
  v6 = v3;
  DirectUI::Element::StartDefer(v3, &v7);
  v2 = DirectUI::BaseScrollViewer::SetYScrollable(*v1, 0);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::Element::SetLayoutPos(*v1, -2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::BaseScrollViewer::SetXBarVisibility(*v1, 1);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::BaseScrollViewer::SetYBarVisibility(*v1, 1);
        if ( v2 >= 0 )
        {
          v2 = DirectUI::TouchScrollViewer::SetInteractionMode(*v1, 17);
          if ( v2 >= 0 )
          {
            DirectUI::TouchScrollViewer::SetSnapMode(*v1, 4);
            DirectUI::Element::SetActive(*v1, 8);
            v8 = 0LL;
            v9 = 0LL;
            sub_180008184(&v8);
            Null = DirectUI::Value::GetNull();
            v2 = sub_1804D5534(&v9, (__int64)L"DUI70", (__int64)L"TSVEnableVirtualization", Null, (__int64)&v8);
            if ( v2 >= 0 )
              v2 = (*(__int64 (__fastcall **)(DirectUI::BaseScrollViewer *, __int64))(*(_QWORD *)*v1 + 176LL))(*v1, v8);
            sub_1801F49F0(&v9);
            sub_180008184(&v8);
          }
        }
      }
    }
  }
  if ( v7 )
    DirectUI::Element::EndDefer(v6, v7);
  if ( v2 < 0 )
  {
LABEL_13:
    DirectUI::Element::Destroy(*v1, 0);
    *v1 = 0LL;
  }
  return (unsigned int)v2;
}
