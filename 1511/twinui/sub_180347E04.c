/*
 * XREFs of sub_180347E04 @ 0x180347E04
 * Callers:
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180340598 @ 0x180340598 (sub_180340598.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_180347E04(__int64 a1, DirectUI::Element *a2, __int64 *a3)
{
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v15; // rax
  struct HGADGET__ *v16; // rax
  int v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = sub_18030A118((__int64)a2);
  v9 = v8;
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 184LL))(v8);
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 192LL))(v9);
  }
  v10 = sub_18057D958(a2, qword_180761C70);
  v12 = (DirectUI::Element *)v10;
  if ( v10 )
  {
    v13 = (DirectUI::Element *)sub_18057D958(v10, qword_180761C48);
    if ( v13 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v12);
      SetGadgetFlags(DisplayNode, 0LL, 0x4000LL);
      v15 = DirectUI::Element::GetDisplayNode(v13);
      SetGadgetFlags(v15, 0LL, 0x4000LL);
      v16 = DirectUI::Element::GetDisplayNode(a2);
      SetGadgetFlags(v16, 0x4000LL, 0x4000LL);
    }
  }
  v20 = 0LL;
  LOBYTE(v11) = 1;
  ChangeCurrentAnimationScenario(v11, &unk_1806BA8D0);
  sub_180340598(&v20, (__int64)a2, 0LL, v6, v7, v18, v19, *a3, a1 + 460);
  ChangeCurrentAnimationScenario(0LL, &unk_1806BA8D0);
  return sub_1801F49F0(&v20);
}
