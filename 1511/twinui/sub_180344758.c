/*
 * XREFs of sub_180344758 @ 0x180344758
 * Callers:
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 */

__int64 __fastcall sub_180344758(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rdi
  int v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  v2 = sub_180344F6C(a1);
  result = sub_1802EE768(v2, (__int64)&v5, &v6);
  if ( (int)result >= 0 )
  {
    v4 = sub_18030A2A8(v6);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
  }
  return result;
}
