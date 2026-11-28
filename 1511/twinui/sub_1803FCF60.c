/*
 * XREFs of sub_1803FCF60 @ 0x1803FCF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D344 @ 0x18002D344 (sub_18002D344.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3D14 @ 0x1801E3D14 (sub_1801E3D14.c)
 *     sub_1803F1F6C @ 0x1803F1F6C (sub_1803F1F6C.c)
 *     sub_180400A24 @ 0x180400A24 (sub_180400A24.c)
 */

void __fastcall sub_1803FCF60(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  int v4; // r15d
  __int64 *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // r13d
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // rdi
  volatile signed __int32 **v15; // rax
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  char v27; // r15
  __int64 **v28; // rax
  __int64 *v29; // r14
  __int64 v30; // rsi
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // r8
  char v34; // bl
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  volatile signed __int32 *v38; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v39; // [rsp+38h] [rbp-38h] BYREF
  __int64 v40; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 *v42[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v43[2]; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  volatile signed __int32 *v45; // [rsp+B0h] [rbp+40h] BYREF
  volatile signed __int32 *v46; // [rsp+C0h] [rbp+50h]
  volatile signed __int32 *v47; // [rsp+C8h] [rbp+58h] BYREF

  v46 = a3;
  LODWORD(v45) = 0;
  v4 = 0;
  v45 = *(volatile signed __int32 **)(a1 + 32);
  sub_180007414(&v45);
  sub_180088B08((__int64 *)v43, (__int64 *)&v45, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v45);
  v5 = (__int64 *)(a1 - 200);
  v39 = 0LL;
  sub_1803F1F6C(&v38, (volatile signed __int32 *)(a1 - 200));
  if ( v38 )
  {
    sub_1801357AC(&v39);
    v10 = sub_180400A24(
            *(_QWORD *)(a1 + 32),
            (int)a1 + 88,
            *(_DWORD *)(a1 - 140) - *(_DWORD *)(a1 - 148),
            v9,
            (__int64)&v39);
    if ( v10 >= 0 )
      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v38 + 392LL))(v38, v39);
    else
      sub_180145174(
        (int)retaddr,
        141,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v10);
  }
  v11 = 0;
  if ( *(_QWORD *)(a1 + 592) )
  {
    v12 = 0LL;
    v13 = (_QWORD *)(a1 + 584);
    while ( 1 )
    {
      v14 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*v13 + 8 * v12);
      v41 = v14;
      sub_1800902D8(&v41);
      v40 = 0LL;
      if ( (int)sub_18002D344(&v41, &v40) < 0
        || (v4 |= 1u,
            v15 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v40 + 24LL))(
                                                v40,
                                                &v45),
            v16 = 1,
            !(unsigned int)sub_1800C113C(*v15, v46)) )
      {
        v16 = 0;
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        sub_180008184((__int64 *)&v45);
      }
      if ( v16 )
        break;
      sub_180008184(&v40);
      sub_1800905C0((volatile signed __int32 **)&v41, v17, v18, v19);
      ++v11;
      v13 = (_QWORD *)(a1 + 584);
      v12 = v11;
      if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 592) )
        goto LABEL_28;
    }
    v47 = *(volatile signed __int32 **)(a1 + 32);
    sub_180007414(&v47);
    sub_180088B08((__int64 *)v42, (__int64 *)&v47, (__int64 *)&xmmword_1805EE448, 0LL);
    sub_180127748(&v47);
    sub_1801E3D14((_QWORD *)(a1 + 584), v11, v20, v21);
    if ( *(_QWORD *)(a1 + 592) == 1LL )
    {
      *(_BYTE *)(a1 + 616) = 0;
      LOBYTE(v47) = 1;
      sub_1800FC530(a1 + 624, &v47);
    }
    if ( (unsigned __int8)sub_180097790((volatile signed __int32 *)v14, *(volatile signed __int32 **)(a1 - 40)) )
    {
      v22 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **, _QWORD, __int64, _DWORD))(*v5 + 272))(
                        a1 - 200,
                        &v47,
                        *(_QWORD *)(a1 - 40),
                        5LL,
                        0);
      (*(void (__fastcall **)(__int64, _QWORD))(*v5 + 288))(a1 - 200, *v22);
      sub_1800905C0(&v47, v23, v24, v25);
    }
    v26 = *v5;
    v27 = v4 | 2;
    LOBYTE(v45) = 1;
    v28 = (__int64 **)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(v26 + 384))(a1 - 200, &v47);
    v29 = *v28;
    v30 = **v28;
    v31 = ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v14)[50])(v14);
    v32 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), volatile signed __int32 **))(v30 + 32))(
            v29,
            v31,
            v14,
            &v45);
    if ( v32 >= 0 )
    {
      v34 = 0;
      if ( !(_BYTE)v45 )
      {
LABEL_23:
        if ( (v27 & 2) != 0 )
          sub_1801357AC(&v47);
        if ( v34 )
        {
          LOBYTE(v33) = 1;
          (*(void (__fastcall **)(__int64 *, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v5 + 72))(
            v5,
            v14,
            v33);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v14)[10])(v14);
        }
        sub_180088A04(v42);
        sub_180008184(&v40);
        sub_1800905C0((volatile signed __int32 **)&v41, v35, v36, v37);
        goto LABEL_28;
      }
    }
    else
    {
      sub_180145174(
        (int)retaddr,
        178,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v32);
    }
    v34 = 1;
    goto LABEL_23;
  }
LABEL_28:
  if ( v38 && v39 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 72LL))(v39);
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v38 + 392LL))(v38, 0LL);
  }
  sub_1800905C0(&v38, v6, v7, v8);
  sub_1801357AC(&v39);
  sub_180088A04(v43);
}
