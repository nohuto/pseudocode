/*
 * XREFs of sub_1803E6140 @ 0x1803E6140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E6334 @ 0x1803E6334 (sub_1803E6334.c)
 */

__int64 __fastcall sub_1803E6140(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  sub_1800CA7D0(&v13);
  v9 = sub_1803E6334(a1 - 8, &v13);
  v10 = v9;
  if ( v9 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v13 + 40LL))(
            v13,
            a2,
            a3,
            a4,
            a5);
  else
    sub_1800E45D0((int)retaddr, 58, (int)"shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp", v9);
  sub_1800CA7D0(&v13);
  return v10;
}
