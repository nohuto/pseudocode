/*
 * XREFs of sub_18027C0D4 @ 0x18027C0D4
 * Callers:
 *     sub_18027B94C @ 0x18027B94C (sub_18027B94C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027C0D4(__int128 **a1, __int64 a2)
{
  __int128 *v2; // rbx
  __int128 *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1[2];
  v3 = a1[1];
  v5 = **a1;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
           a2,
           &v5,
           *(_QWORD *)v3,
           *(_QWORD *)v2);
}
