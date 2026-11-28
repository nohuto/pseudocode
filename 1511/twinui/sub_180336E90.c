/*
 * XREFs of sub_180336E90 @ 0x180336E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180337490 @ 0x180337490 (sub_180337490.c)
 */

int __fastcall sub_180336E90(DirectUI::ElementProxy *a1, int a2, unsigned int *a3)
{
  if ( a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3);
  if ( a2 == 10 )
    return sub_180337490(a1, *a3, *((_QWORD *)a3 + 1));
  return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
}
