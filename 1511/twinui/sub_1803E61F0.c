/*
 * XREFs of sub_1803E61F0 @ 0x1803E61F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E6334 @ 0x1803E6334 (sub_1803E6334.c)
 */

__int64 __fastcall sub_1803E61F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v6 = sub_1803E6334(a1 - 8, &v10);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v10 + 32LL))(v10, a2, a3);
  else
    sub_1800E45D0((int)retaddr, 51, (int)"shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp", v6);
  sub_1800CA7D0(&v10);
  return v7;
}
