/*
 * XREFs of sub_18037F390 @ 0x18037F390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_180350494 @ 0x180350494 (sub_180350494.c)
 *     sub_18037EFBC @ 0x18037EFBC (sub_18037EFBC.c)
 *     sub_18037F06C @ 0x18037F06C (sub_18037F06C.c)
 *     sub_18037F1A0 @ 0x18037F1A0 (sub_18037F1A0.c)
 *     sub_1803892E4 @ 0x1803892E4 (sub_1803892E4.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_18037F390(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  bool v6; // zf
  int v8; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _BYTE *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rbx
  _QWORD *v16; // r15
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // r12d
  volatile signed __int32 *v25; // rdi
  __int64 v26; // rdx
  volatile signed __int32 *v28; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v29; // [rsp+38h] [rbp-18h] BYREF
  char *v30; // [rsp+40h] [rbp-10h] BYREF
  _BYTE *v31; // [rsp+48h] [rbp-8h]
  __int64 v32; // [rsp+90h] [rbp+40h] BYREF
  char v33; // [rsp+98h] [rbp+48h] BYREF

  v32 = a1;
  v4 = a2;
  v33 = 0;
  v5 = a1 + 40;
  v6 = *(_QWORD *)(a1 + 56) == 0LL;
  v30 = &v33;
  v8 = 1;
  if ( !v6 )
  {
    v11 = 0;
    do
    {
      if ( v11 >= *(_DWORD *)(v5 + 4) )
        break;
      v12 = *(_QWORD *)(v5 + 16) + 16LL * v11;
      if ( *(_DWORD *)v12 == 1 )
        v8 = sub_18037F06C((__int64)&v30, v12 + 4, (__int64 *)(v12 + 8));
      ++v11;
    }
    while ( v8 );
  }
  sub_1801EF264((__int64 *)(a1 + 32), a4);
  v13 = *(_BYTE **)(a1 + 32);
  v31 = v13;
  v30 = v13;
  sub_180007414(&v30);
  v30 = v13;
  sub_180007414(&v30);
  if ( v13 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( (_DWORD)v4 )
  {
    v15 = v32;
    v16 = (_QWORD *)(a3 + 8);
    v17 = v4;
    while ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(v15 + 64) + 24LL))(
              *(_QWORD *)(v15 + 64),
              *(v16 - 1),
              &v32) < 0 )
    {
LABEL_26:
      v16 += 4;
      if ( !--v17 )
      {
        v13 = v31;
        goto LABEL_28;
      }
    }
    v28 = 0LL;
    v18 = *(_QWORD *)(v5 + 16);
    if ( !v18 )
      goto LABEL_21;
    v19 = sub_1805BCCB0(v18, *(unsigned int *)(v5 + 4), &v32);
    if ( *(_DWORD *)v19 != 1 )
      goto LABEL_21;
    sub_180006C98((__int64 *)&v28, (__int64 *)(v19 + 8));
    v29 = 0LL;
    sub_180008184((__int64 *)&v29);
    v20 = (__int64)v28;
    v21 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v28 + 64LL))(
            v28,
            &v29);
    if ( v21 >= 0 )
    {
      if ( (unsigned int)sub_1800C113C(v29, (volatile signed __int32 *)v16[1]) )
      {
        v21 = 0;
        LOBYTE(v22) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL))(v20, v22);
        goto LABEL_20;
      }
      v21 = -2147467259;
    }
    if ( (int)sub_1802FD26C(v5) >= 0 )
    {
      v23 = sub_1805BCCB0(*(_QWORD *)(v5 + 16), *(unsigned int *)(v5 + 4), &v32);
      sub_1805BA194(v5, v23);
    }
LABEL_20:
    sub_180008184((__int64 *)&v29);
    if ( v21 >= 0 )
    {
LABEL_25:
      sub_180008184((__int64 *)&v28);
      goto LABEL_26;
    }
LABEL_21:
    sub_180008184((__int64 *)&v28);
    v24 = sub_1803892E4(*v16, v16[1], *(unsigned int *)(v15 + 16), &v28);
    if ( v24 < 0
      || (v25 = v28, v24 = sub_18037F1A0(&v30, (__int64)v28), v24 < 0)
      || (v29 = v25,
          sub_180007414(&v29),
          v24 = sub_180350494(v5, v26, &v32, &v29),
          sub_180008184((__int64 *)&v29),
          v24 < 0) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v15 + 32) + 48LL))(
        *(_QWORD *)(v15 + 32),
        *v16,
        (unsigned int)v24);
    }
    goto LABEL_25;
  }
LABEL_28:
  sub_18037EFBC(v5, v14);
  if ( v13 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 16LL))(v13);
  return 0LL;
}
