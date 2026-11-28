/*
 * XREFs of sub_1803EA73C @ 0x1803EA73C
 * Callers:
 *     sub_1803EA620 @ 0x1803EA620 (sub_1803EA620.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EA3D0 @ 0x1803EA3D0 (sub_1803EA3D0.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 */

__int64 __fastcall sub_1803EA73C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  bool v8; // bl
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v5 = &v2[*(_QWORD *)(a1 + 16)];
  while ( 1 )
  {
    if ( v2 == v5 )
      return 2147942487LL;
    v12 = 0LL;
    v6 = sub_1803EA3D0(v2, &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      v10 = 95;
      goto LABEL_10;
    }
    v8 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v12 + 72LL))(v12, &v13) == a2;
    sub_1800FC0EC(&v13);
    if ( v8 )
      break;
    sub_180008184(&v12);
    ++v2;
  }
  v6 = sub_1803EE7B4(a1, v2, 1LL);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_11;
  v10 = 98;
LABEL_10:
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v6);
LABEL_11:
  sub_180008184(&v12);
  return v7;
}
