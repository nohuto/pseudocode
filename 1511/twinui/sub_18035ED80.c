/*
 * XREFs of sub_18035ED80 @ 0x18035ED80
 * Callers:
 *     sub_18035DA70 @ 0x18035DA70 (sub_18035DA70.c)
 *     sub_18035EA04 @ 0x18035EA04 (sub_18035EA04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035D0DC @ 0x18035D0DC (sub_18035D0DC.c)
 *     sub_18035F094 @ 0x18035F094 (sub_18035F094.c)
 */

void __fastcall sub_18035ED80(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Repeater *v6; // rbx
  struct DirectUI::Element *v7; // rbp
  struct DirectUI::IDataEngine *v8; // rdx
  __int64 v9; // rsi
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 216) )
  {
    *(_BYTE *)(a1 + 216) = 1;
    v4 = StrToID(L"UserList");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
    v6 = 0LL;
    v7 = Descendent;
    if ( Descendent && (unsigned int)sub_18035D0DC((__int64)Descendent) )
      v6 = v7;
    DirectUI::Repeater::SetGraphicType(v6, 1u);
    if ( a2 )
      v8 = (struct DirectUI::IDataEngine *)(a2 + 16);
    else
      v8 = 0LL;
    DirectUI::Repeater::SetDataEngine(v6, v8);
    v9 = *(_QWORD *)(a1 + 232);
    if ( v9 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v9 + 352LL))(*(_QWORD *)(a1 + 232), &v10) >= 0 )
      {
        sub_18035F094(a1);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 360LL))(*(_QWORD *)(a1 + 232), v10);
      }
    }
  }
}
