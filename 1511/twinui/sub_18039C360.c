/*
 * XREFs of sub_18039C360 @ 0x18039C360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AA644 @ 0x1803AA644 (sub_1803AA644.c)
 */

__int64 __fastcall sub_18039C360(__int64 a1, struct DirectUI::Element *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax

  DirectUI::TouchButton::OnUnHosted((DirectUI::TouchButton *)a1, a2);
  if ( !*(_QWORD *)(a1 + 992) )
  {
    sub_180008184((__int64 *)(a1 + 736));
    sub_180008184((__int64 *)(a1 + 744));
    sub_180008184((__int64 *)(a1 + 752));
    sub_180008184((__int64 *)(a1 + 760));
  }
  v3 = *(_QWORD *)(a1 + 808);
  *(_DWORD *)(a1 + 832) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  sub_1803AA644(v4);
  sub_1803AA644(*(_QWORD *)(a1 + 824));
  return sub_1805A5F00(a1 + 1000, 0LL);
}
