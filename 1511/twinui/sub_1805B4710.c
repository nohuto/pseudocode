/*
 * XREFs of sub_1805B4710 @ 0x1805B4710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B4710(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v4 = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 288LL))(v1, &v3);
  return HIDWORD(v3);
}
