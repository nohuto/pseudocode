/*
 * XREFs of sub_1803F0D00 @ 0x1803F0D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18002D224 @ 0x18002D224 (sub_18002D224.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803F0D00(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 *v5; // r12
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 v12; // r15
  __int64 **v13; // rax
  __int64 *v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rbx
  int v18; // eax
  char v19; // bl
  __int64 v20; // r8
  __int64 *v21[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  volatile signed __int32 *v23; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v24; // [rsp+90h] [rbp+50h] BYREF
  __int64 v25; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(v23) = 0;
  v23 = *(volatile signed __int32 **)(a1 + 640);
  sub_180007414(&v23);
  sub_180088B08((__int64 *)v21, (__int64 *)&v23, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v23);
  v24 = 0LL;
  v23 = a3;
  sub_180006B9C(&v23);
  v5 = (__int64 *)(a1 - 200);
  LOBYTE(a3) = (int)sub_18002D224((__int64 *)(a1 - 200), &v23, v6, &v25) >= 0;
  sub_1800B27BC(&v23);
  sub_1800905C0(&v24, v7, v8, v9);
  if ( !(_BYTE)a3 )
    goto LABEL_7;
  v10 = *v5;
  v11 = v25;
  LOBYTE(v23) = 1;
  v25 = a1 - 208;
  v12 = *(_QWORD *)(v10 + 8 * v11);
  v13 = (__int64 **)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)(a1 - 208) + 384LL))(
                      a1 - 208,
                      &v24);
  v14 = *v13;
  v15 = **v13;
  v16 = *(_QWORD *)(*v5 + 8 * v11);
  v17 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 400LL))(v12);
  v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, volatile signed __int32 **))(v15 + 32))(
          v14,
          v17,
          v16,
          &v23);
  if ( v18 < 0 )
  {
    sub_180145174((int)retaddr, 581, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", v18);
LABEL_4:
    v19 = 1;
    goto LABEL_5;
  }
  if ( (_BYTE)v23 )
    goto LABEL_4;
  v19 = 0;
LABEL_5:
  sub_1801357AC(&v24);
  if ( v19 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v5 + 8 * v11) + 80LL))(*(_QWORD *)(*v5 + 8 * v11));
    LOBYTE(v20) = 1;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v25 + 72LL))(v25, *(_QWORD *)(*v5 + 8 * v11), v20);
  }
LABEL_7:
  sub_180088A04(v21);
}
