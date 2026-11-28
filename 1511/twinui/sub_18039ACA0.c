/*
 * XREFs of sub_18039ACA0 @ 0x18039ACA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A87AC @ 0x1805A87AC (sub_1805A87AC.c)
 */

DirectUI::ElementProxy *__fastcall sub_18039ACA0(__int64 a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rdi

  v2 = (DirectUI::ElementProxy *)sub_180056694(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &off_18067EF68;
    sub_1805A87AC();
    (*(void (__fastcall **)(DirectUI::ElementProxy *, __int64))(*(_QWORD *)v3 + 8LL))(v3, a1);
  }
  return v3;
}
