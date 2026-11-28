/*
 * XREFs of sub_18035DBD0 @ 0x18035DBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035DF14 @ 0x18035DF14 (sub_18035DF14.c)
 */

__int64 __fastcall sub_18035DBD0(__int64 a1, __int64 a2)
{
  LPVOID v3; // rax
  __int64 v4; // rcx

  v3 = sub_1800E8500();
  if ( sub_1800C8618((__int64)v3) )
  {
    sub_1800E8500();
    sub_18035DF14(v4, 7LL);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
