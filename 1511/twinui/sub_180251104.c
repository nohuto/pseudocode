/*
 * XREFs of sub_180251104 @ 0x180251104
 * Callers:
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180251104(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 136), &v6);
  if ( *(_QWORD *)(a1 + 144) )
    v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 144))(
           *(_QWORD *)(a1 + 144),
           dword_18060B2B8,
           a2);
  sub_180141DD8(&v6);
  return v4;
}
