/*
 * XREFs of sub_18002C910 @ 0x18002C910
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C910(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 2520) )
    return 2147943568LL;
  v2 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 2520))(*(_QWORD *)(a1 + 2520), &unk_1805EEBE0, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 651LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v2);
  return v3;
}
