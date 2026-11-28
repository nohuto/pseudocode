/*
 * XREFs of sub_1803FB5E4 @ 0x1803FB5E4
 * Callers:
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 * Callees:
 *     sub_18005F348 @ 0x18005F348 (sub_18005F348.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FB560 @ 0x1803FB560 (sub_1803FB560.c)
 */

bool __fastcall sub_1803FB5E4(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v4; // rax
  _DWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( sub_1803FB560(a1).m128_f32[0] > 1.0 )
    return 1;
  v4 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v2 + 40) + 88LL))(*(_QWORD *)(v2 + 40), v6);
  sub_18005F348((double *)(a1 + 128), (__int64)v5, v4);
  v6[0] = *(_QWORD *)(a1 + 92);
  return !sub_1800DA6B4(v5, v6);
}
