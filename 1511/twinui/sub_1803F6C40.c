/*
 * XREFs of sub_1803F6C40 @ 0x1803F6C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6C40(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = 0xFFFFFFFFLL;
  v4 = 1;
  return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 256LL))(v1, &v3);
}
