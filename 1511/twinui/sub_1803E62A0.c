/*
 * XREFs of sub_1803E62A0 @ 0x1803E62A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E6334 @ 0x1803E6334 (sub_1803E6334.c)
 */

__int64 __fastcall sub_1803E62A0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_1800CA7D0(&v8);
  v4 = sub_1803E6334(a1 - 8, &v8);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, a2);
  else
    sub_1800E45D0((int)retaddr, 66, (int)"shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp", v4);
  sub_1800CA7D0(&v8);
  return v5;
}
