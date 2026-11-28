/*
 * XREFs of sub_18033846C @ 0x18033846C
 * Callers:
 *     sub_180337990 @ 0x180337990 (sub_180337990.c)
 *     sub_180337D8C @ 0x180337D8C (sub_180337D8C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_18033846C(__int64 a1, int a2)
{
  int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = sub_1802EE768(a1 + 216, (__int64)&v7, &v6);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 240) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 168LL))(v6);
  }
  return (unsigned int)v4;
}
