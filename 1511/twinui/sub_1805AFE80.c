/*
 * XREFs of sub_1805AFE80 @ 0x1805AFE80
 * Callers:
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AFE04 @ 0x1805AFE04 (sub_1805AFE04.c)
 */

__int64 __fastcall sub_1805AFE80(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 *v8; // rax
  _QWORD *v9; // r13
  __int64 v11; // r15
  int v13; // r14d
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // eax
  unsigned __int64 *v17; // r9
  unsigned int v18; // r11d
  __int64 v19; // r15
  unsigned int v20; // esi
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 *v23; // r9
  __int128 v25; // [rsp+38h] [rbp-79h] BYREF
  __int128 v26; // [rsp+48h] [rbp-69h]
  __int128 v27; // [rsp+58h] [rbp-59h]
  __int64 v28; // [rsp+68h] [rbp-49h]
  __int64 v29; // [rsp+70h] [rbp-41h] BYREF
  char v30[8]; // [rsp+78h] [rbp-39h] BYREF
  int v31; // [rsp+80h] [rbp-31h] BYREF
  __int64 v32; // [rsp+88h] [rbp-29h]
  __int64 v33; // [rsp+90h] [rbp-21h] BYREF
  int v34; // [rsp+98h] [rbp-19h]
  int v35; // [rsp+9Ch] [rbp-15h]
  int v36; // [rsp+A0h] [rbp-11h]
  int v37; // [rsp+A4h] [rbp-Dh]
  int v38; // [rsp+A8h] [rbp-9h]
  int v39; // [rsp+ACh] [rbp-5h]
  __int64 v40; // [rsp+B0h] [rbp-1h]
  __int64 v41; // [rsp+F8h] [rbp+47h]

  v41 = a1;
  v8 = a8;
  v9 = a7;
  v11 = a6;
  LODWORD(v25) = 0;
  v13 = 0;
  *((_QWORD *)&v25 + 1) = 0LL;
  *a7 = 0LL;
  *v8 = 0LL;
  *(_QWORD *)&v26 = 0LL;
  *((_QWORD *)&v26 + 1) = 0x100000000LL;
  *(_QWORD *)&v27 = -1LL;
  *((_QWORD *)&v27 + 1) = 0x100000000LL;
  v28 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 1;
  v36 = -1;
  v37 = -1;
  v38 = 0;
  v39 = 1;
  v40 = 0LL;
  if ( v11 )
  {
    v14 = *(_OWORD *)(v11 + 16);
    v25 = *(_OWORD *)v11;
    v15 = *(_OWORD *)(v11 + 32);
    v26 = v14;
    *(_QWORD *)&v14 = *(_QWORD *)(v11 + 48);
    v27 = v15;
    v28 = v14;
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(
            *(_QWORD *)(a1 + 80),
            a2,
            0LL,
            &v25,
            0LL,
            0LL);
    if ( v13 < 0 )
      return (unsigned int)v13;
    a1 = v41;
  }
  if ( (a4 & 1) != 0 )
    goto LABEL_10;
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, bool, int *))(**(_QWORD **)(a1 + 80) + 64LL))(
          *(_QWORD *)(a1 + 80),
          &v25,
          a3 == 0,
          &v31);
  v13 = v16;
  if ( v16 )
  {
    if ( v16 == -2147467259 )
    {
      if ( !v11 )
        return (unsigned int)v13;
      v13 = 1;
    }
LABEL_10:
    if ( v13 < 0 )
      return (unsigned int)v13;
    v17 = 0LL;
    goto LABEL_12;
  }
  v17 = (unsigned __int64 *)&v33;
LABEL_12:
  sub_1805AFE04(a1, v26, a3, v17, &v29, (char *)&a7);
  v19 = *((_QWORD *)&v25 + 1);
  a6 = *((_QWORD *)&v25 + 1);
  if ( a5 != (_BYTE)v18 )
  {
    v20 = v18;
    LOBYTE(v20) = a3 == 0;
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(v41 + 80) + 200LL))(
            *(_QWORD *)(v41 + 80),
            *((_QWORD *)&v25 + 1),
            v20,
            0LL,
            v30);
    v23 = (unsigned __int64 *)v30;
    if ( v21 < 0 )
      v23 = 0LL;
    sub_1805AFE04(v22, *((unsigned __int64 *)&v25 + 1), a3, v23, &a6, (char *)&a7);
    v19 = a6;
  }
  *v9 = v29;
  *a8 = v19;
  return (unsigned int)v13;
}
