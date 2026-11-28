/*
 * XREFs of sub_18032AD0C @ 0x18032AD0C
 * Callers:
 *     sub_180329470 @ 0x180329470 (sub_180329470.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18032AD0C(DirectUI::Element *a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  struct DirectUI::Layout *Layout; // rax
  __int64 v10; // rbx
  struct DirectUI::Layout *v11; // rsi
  struct DirectUI::Value *v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v13[0] = 0LL;
  Layout = DirectUI::Element::GetLayout(a1, v13);
  v10 = 0LL;
  v11 = Layout;
  if ( Layout )
  {
    v10 = (*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, __int64, _QWORD, __int64, int))(*(_QWORD *)Layout + 56LL))(
            Layout,
            a1,
            a2,
            a3,
            a4,
            a5);
    if ( !v10 )
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v11 + 56LL))(
              v11,
              a1,
              0LL,
              a3 != 8 ? 2 : 0,
              a4,
              a5);
  }
  sub_18021A9A4(v13);
  return v10;
}
