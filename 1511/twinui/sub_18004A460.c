/*
 * XREFs of sub_18004A460 @ 0x18004A460
 * Callers:
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_1801160C0 @ 0x1801160C0 (sub_1801160C0.c)
 * Callees:
 *     sub_18002CD20 @ 0x18002CD20 (sub_18002CD20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004A460(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 144);
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 112LL);
    if ( v2 == sub_18002CD20 )
      sub_18002CD20(*(_QWORD *)(a1 + 144));
    else
      v2(*(_QWORD *)(a1 + 144));
    return 0LL;
  }
  else
  {
    sub_1800E45D0(retaddr, 235LL, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", 2147943568LL);
    return 2147943568LL;
  }
}
