/*
 * XREFs of sub_18031A2EC @ 0x18031A2EC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805ABA28 @ 0x1805ABA28 (sub_1805ABA28.c)
 */

__int64 __fastcall sub_18031A2EC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v5)(__int64, int *, _QWORD, __int128 *); // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7[10]; // [rsp+30h] [rbp-28h] BYREF

  v7[0] = 38;
  result = sub_1805ABA28(*(LPCWCH *)(a2 + 32));
  if ( (int)result >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, int *, _QWORD, __int128 *))(*(_QWORD *)(a1 + 128) + 24LL);
    v6 = *(_OWORD *)(a2 + 44);
    return v5(a1 + 128, v7, *(unsigned int *)(a2 + 60), &v6);
  }
  return result;
}
