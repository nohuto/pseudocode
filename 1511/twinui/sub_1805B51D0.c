/*
 * XREFs of sub_1805B51D0 @ 0x1805B51D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B51D0(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rdi
  __int128 v3; // xmm1
  __int64 v4; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 56);
  v3 = a2[1];
  v4 = *v2;
  v6[0] = *a2;
  v6[1] = v3;
  return (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v4 + 936))(v2, v6);
}
