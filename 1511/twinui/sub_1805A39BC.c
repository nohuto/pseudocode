/*
 * XREFs of sub_1805A39BC @ 0x1805A39BC
 * Callers:
 *     sub_1805A2C54 @ 0x1805A2C54 (sub_1805A2C54.c)
 *     sub_1805A2E50 @ 0x1805A2E50 (sub_1805A2E50.c)
 *     sub_1805A30A0 @ 0x1805A30A0 (sub_1805A30A0.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

void __fastcall sub_1805A39BC(__int64 a1, char a2)
{
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *v7; // rax
  __int64 v8; // rax
  struct HGADGET__ *v9; // rax
  DirectUI::Element *v10; // rax
  struct HGADGET__ *v11; // rax
  DirectUI::Element *v12; // rcx
  _QWORD v13[8]; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+68h] [rbp-A0h]
  _QWORD v15[6]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v16[16]; // [rsp+A8h] [rbp-60h] BYREF

  if ( sub_18030A118(*(_QWORD *)(a1 + 168)) )
  {
    v4 = *(DirectUI::Element **)(a1 + 168);
    if ( a2 )
    {
      v15[1] = off_18075DF78;
      v15[4] = v4;
      DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v15, 1, 0);
      if ( !*(_BYTE *)(a1 + 283) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 168));
        AddLayeredRef(DisplayNode);
        *(_BYTE *)(a1 + 283) = 1;
      }
      if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 168)) )
      {
        Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 168));
        sub_18057D4CC(Parent, 4);
      }
      memset(v16, 0, sizeof(v16));
      v7 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 168));
      LODWORD(v16[2]) = 0x4000;
      v16[0] = v7;
      SetTransitionVisualProperties(0LL, 1LL, v16);
      v14 = 0;
    }
    else
    {
      v8 = sub_18030A2A8((__int64)v4);
      if ( !v8 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8) )
      {
        v9 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 168));
        RemoveClippingImmunityFromVisual(v9);
      }
      if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 168)) )
      {
        v10 = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 168));
        sub_18057D4CC(v10, 0);
      }
      if ( *(_BYTE *)(a1 + 283) )
      {
        v11 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 168));
        ReleaseLayeredRef(v11);
        *(_BYTE *)(a1 + 283) = 0;
      }
      v14 = 1;
    }
    v12 = *(DirectUI::Element **)(a1 + 168);
    v13[1] = off_18075D5C0;
    v13[7] = v12;
    DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v13, 1, 0);
  }
}
