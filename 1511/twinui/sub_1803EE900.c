/*
 * XREFs of sub_1803EE900 @ 0x1803EE900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EE900(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // ebx
  __int64 v4; // rsi
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v10 = 0LL;
  sub_1800FC0EC(&v10);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, volatile signed __int32 **))(*(_QWORD *)v1 + 64LL))(
         v1,
         *(_QWORD *)(a1 + 24),
         6LL,
         &v10);
  if ( v3 == -2147316575 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    sub_1800FC0EC(&v10);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, volatile signed __int32 **))(*(_QWORD *)v4 + 64LL))(
           v4,
           *(_QWORD *)(a1 + 24),
           5LL,
           &v10);
  }
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 51;
LABEL_7:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp", v5);
    goto LABEL_8;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 16) + 88LL))(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         v10);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = v7;
    v6 = 52;
    goto LABEL_7;
  }
LABEL_8:
  sub_1800FC0EC(&v10);
  return (unsigned int)v3;
}
