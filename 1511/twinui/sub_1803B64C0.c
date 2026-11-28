/*
 * XREFs of sub_1803B64C0 @ 0x1803B64C0
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803B64C0(__int64 a1, int a2)
{
  bool v3; // bl
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  if ( ((a2 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  v5 = 0LL;
  sub_180008184(&v5);
  v3 = (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, &v5) >= 0;
  sub_180008184(&v5);
  return v3;
}
