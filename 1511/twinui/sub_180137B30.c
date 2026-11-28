/*
 * XREFs of sub_180137B30 @ 0x180137B30
 * Callers:
 *     sub_180494850 @ 0x180494850 (sub_180494850.c)
 * Callees:
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180137B30(__int64 a1)
{
  int v3; // eax
  int v4; // ebx
  int v5; // r9d
  int v6; // edx
  __int64 v7; // rsi
  _QWORD *v8; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v11; // [rsp+48h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  v10 = 0LL;
  sub_1800468F4(&v10);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 88))(
         *(_QWORD *)(a1 + 88),
         &dword_1805EED50,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = v10;
    v8 = sub_180112850(a1 - 32, &v11);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, *v8);
    sub_1800B27BC(&v11);
    if ( v4 >= 0 )
    {
      sub_1800468F4(&v10);
      return 0LL;
    }
    v5 = v4;
    v6 = 82;
  }
  else
  {
    v5 = v3;
    v6 = 81;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp", v5);
  sub_1800468F4(&v10);
  return (unsigned int)v4;
}
