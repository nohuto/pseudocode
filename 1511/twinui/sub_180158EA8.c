/*
 * XREFs of sub_180158EA8 @ 0x180158EA8
 * Callers:
 *     sub_18030AB20 @ 0x18030AB20 (sub_18030AB20.c)
 *     sub_180331DD4 @ 0x180331DD4 (sub_180331DD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180158EA8(__int64 a1)
{
  __int64 v1; // rdi
  struct ITextHost *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 272LL))(v1) )
  {
    v3 = 0LL;
    sub_180008184((__int64 *)&v3);
    if ( (int)DirectUI::TouchEdit2::GetTextHost(*(DirectUI::TouchEdit2 **)(a1 + 416), &v3) >= 0 )
      (*(void (__fastcall **)(struct ITextHost *, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, 0LL);
    sub_180008184((__int64 *)&v3);
  }
}
