/*
 * XREFs of sub_1803ACB8C @ 0x1803ACB8C
 * Callers:
 *     sub_1803ACD30 @ 0x1803ACD30 (sub_1803ACD30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803ACFCC @ 0x1803ACFCC (sub_1803ACFCC.c)
 */

int __fastcall sub_1803ACB8C(DirectUI::ElementProxy *a1, int a2, unsigned int *a3)
{
  if ( a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3);
  if ( a2 == 10 )
    return sub_1803ACFCC(a1, *a3, *((_QWORD *)a3 + 1));
  return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
}
