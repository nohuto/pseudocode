/*
 * XREFs of sub_1800353F0 @ 0x1800353F0
 * Callers:
 *     sub_180035530 @ 0x180035530 (sub_180035530.c)
 *     sub_1803F5A90 @ 0x1803F5A90 (sub_1803F5A90.c)
 *     sub_1803F5AF0 @ 0x1803F5AF0 (sub_1803F5AF0.c)
 *     sub_1803F5B30 @ 0x1803F5B30 (sub_1803F5B30.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800353F0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 8) = sub_1800354D4(*(_QWORD *)a1);
  return a1;
}
