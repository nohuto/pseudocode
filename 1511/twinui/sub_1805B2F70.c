/*
 * XREFs of sub_1805B2F70 @ 0x1805B2F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 */

__int64 __fastcall sub_1805B2F70(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 608) = 0;
  *(_DWORD *)(a1 + 248) = a2;
  sub_18033D7A0(a1 + 256);
  sub_18033D7A0(a1 + 280);
  v3 = *(_QWORD *)(a1 + 120);
  v5 = a1 - 24;
  (*(void (__fastcall **)(__int64, void (__fastcall *)(Concurrency::details::HardwareAffinity *, void *), __int64 *))(*(_QWORD *)v3 + 184LL))(
    v3,
    Concurrency::details::HardwareAffinity::ApplyTo,
    &v5);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 280LL))(*(_QWORD *)(a1 + 48));
  return 0LL;
}
