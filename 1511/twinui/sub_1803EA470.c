/*
 * XREFs of sub_1803EA470 @ 0x1803EA470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EA3D0 @ 0x1803EA3D0 (sub_1803EA3D0.c)
 */

__int64 __fastcall sub_1803EA470(__int64 a1, volatile signed __int32 *a2, volatile signed __int32 *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  volatile signed __int32 **v9; // rax
  int v10; // ebx
  bool v11; // zf
  __int64 v12; // rbx
  __int64 v13; // rax
  volatile signed __int32 **v14; // rax
  int v15; // ebx
  __int64 v16; // rax
  volatile signed __int32 *v18; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  char v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v22; // [rsp+78h] [rbp+48h] BYREF

  v3 = *(_QWORD **)(a1 - 128);
  v6 = &v3[*(_QWORD *)(a1 - 120)];
  while ( 1 )
  {
    if ( v3 == v6 )
      return 0LL;
    v22 = 0LL;
    v7 = sub_1803EA3D0(v3, (__int64 *)&v22);
    v8 = v7;
    if ( v7 < 0 )
      break;
    v9 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(*v22 + 72))(
                                       v22,
                                       &v18);
    v10 = sub_1800C113C(*v9, a2);
    sub_1800FC0EC(&v18);
    v11 = v10 == 0;
    v12 = (__int64)v22;
    v13 = *v22;
    if ( v11 )
    {
      v14 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(v13 + 72))(
                                          v22,
                                          &v19);
      v15 = sub_1800C113C(*v14, a3);
      sub_1800FC0EC(&v19);
      if ( !v15 )
        goto LABEL_8;
      v12 = (__int64)v22;
      v21 = 1;
      v13 = *v22;
    }
    else
    {
      v21 = 0;
    }
    v16 = (*(__int64 (__fastcall **)(__int64))(v13 + 56))(v12);
    sub_1800FC530(v16, &v21);
LABEL_8:
    sub_180008184((__int64 *)&v22);
    ++v3;
  }
  sub_1800E45D0((int)retaddr, 140, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v7);
  sub_180008184((__int64 *)&v22);
  return v8;
}
