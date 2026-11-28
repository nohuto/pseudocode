/*
 * XREFs of sub_18003FA00 @ 0x18003FA00
 * Callers:
 *     sub_18003F7E8 @ 0x18003F7E8 (sub_18003F7E8.c)
 * Callees:
 *     sub_1800BDEA0 @ 0x1800BDEA0 (sub_1800BDEA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003FA00(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(_QWORD, __int64); // rdi

  if ( *(_QWORD *)(a1 + 40) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL);
  if ( (char *)v5 == (char *)sub_1800BDEA0 )
    sub_1800BDEA0(*(_QWORD *)(a1 + 40), 1LL);
  else
    v5(*(_QWORD *)(a1 + 40), 1LL);
  return 0LL;
}
