/*
 * XREFs of sub_180322560 @ 0x180322560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_180322560(__int64 a1, unsigned int a2, unsigned int a3)
{
  struct DirectUI::Layout *Layout; // rdi
  __int64 v7; // rsi
  unsigned int v8; // edi
  struct DirectUI::Value *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Layout = DirectUI::Element::GetLayout((DirectUI::Element *)a1, &v9);
  (**(void (__fastcall ***)(struct DirectUI::Layout *, __int64, _QWORD, _QWORD))Layout)(Layout, a1, a2, a3);
  sub_18021A9A4(&v9);
  v7 = *(_QWORD *)(a1 + 192);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 200);
    *(_DWORD *)(a1 + 200) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 96LL))(v7, v8);
  }
}
