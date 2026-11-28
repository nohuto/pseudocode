/*
 * XREFs of sub_180014838 @ 0x180014838
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_180013900 @ 0x180013900 (sub_180013900.c)
 *     sub_180014BD8 @ 0x180014BD8 (sub_180014BD8.c)
 *     sub_180017C14 @ 0x180017C14 (sub_180017C14.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014838(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // r12
  char v9; // r15
  void (__fastcall *v10)(__int64, __int64); // rdi
  void (__fastcall *v11)(__int64, unsigned int, tagRECT *); // rdi
  void (__fastcall *v12)(__int64, unsigned int, tagRECT *); // rdi
  int v13; // esi
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 *v17; // rdx
  void (__fastcall *v19)(__int64, __int64); // rsi
  void (__fastcall *v20)(__int64, unsigned int, tagRECT *); // rsi
  void (__fastcall *v21)(__int64, unsigned int, tagRECT *); // rsi
  void (__fastcall *v22)(__int64, __int64); // rdi
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  tagRECT v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  tagRECT v30; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT v31; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v32[3]; // [rsp+C8h] [rbp-38h] BYREF
  RECT rcSrc; // [rsp+E0h] [rbp-20h] BYREF

  memset(v32, 0, sizeof(v32));
  v27 = 0LL;
  v8 = 0;
  v28 = 0LL;
  v9 = 0;
  v29 = 0LL;
  *(_QWORD *)&v31.left = 0LL;
  *(_QWORD *)&v31.right = 0LL;
  *(_QWORD *)&v30.left = 0LL;
  *(_QWORD *)&v30.right = 0LL;
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  *(_QWORD *)&v26.left = 0LL;
  *(_QWORD *)&v26.right = 0LL;
  if ( a3 )
  {
    v8 = 1;
    v19 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 56LL);
    if ( v19 == sub_180013900 )
      sub_180013900(a3, (__int64)v32);
    else
      v19(a3, (__int64)v32);
    v20 = *(void (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a3 + 48LL);
    if ( v20 == sub_180013850 )
      sub_180013850(a3, 0, &v31);
    else
      v20(a3, 0, &v31);
    v21 = *(void (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a3 + 48LL);
    if ( v21 == sub_180013850 )
      sub_180013850(a3, 1u, &v30);
    else
      v21(a3, 1u, &v30);
  }
  if ( a4 )
  {
    v9 = 1;
    v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 56LL);
    if ( v10 == sub_180013900 )
      sub_180013900(a4, (__int64)&v27);
    else
      v10(a4, (__int64)&v27);
    v11 = *(void (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a4 + 48LL);
    if ( v11 == sub_180013850 )
      sub_180013850(a4, 0, &rcDst);
    else
      v11(a4, 0, &rcDst);
    v12 = *(void (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a4 + 48LL);
    if ( v12 == sub_180013850 )
      sub_180013850(a4, 1u, &v26);
    else
      v12(a4, 1u, &v26);
  }
  else
  {
    v22 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[4] + 24LL);
    if ( v22 == sub_1800130A0 )
      sub_1800130A0(a1[4], (__int64)&rcSrc);
    else
      v22(a1[4], (__int64)&rcSrc);
    CopyRect(&rcDst, &rcSrc);
    CopyRect(&v26, &rcDst);
    LODWORD(v28) = 3;
  }
  LODWORD(v23) = 0;
  sub_180014BD8(a1, a2, &v23);
  v24 = 0LL;
  sub_180017E10(&v24);
  v13 = sub_180017C14(
          a2,
          (unsigned int)v32,
          (unsigned int)&v27,
          (unsigned int)&v31,
          (__int64)&v30,
          (__int64)&rcDst,
          (__int64)&v26,
          v8,
          v9,
          v23);
  if ( v13 >= 0 )
  {
    v14 = v24;
    v23 = v24;
    sub_180007414(&v23);
    v16 = a1[15];
    v13 = 0;
    if ( v16 != a1[17] || (v13 = sub_180005014(a1 + 14, v16 + 1, v15), v13 >= 0) )
    {
      v17 = (__int64 *)(a1[14] + 8 * a1[15]++);
      if ( v17 )
      {
        *v17 = 0LL;
        if ( v17 != &v23 )
        {
          v23 = 0LL;
          *v17 = v14;
        }
      }
    }
    sub_180017E10(&v23);
  }
  sub_180017E10(&v24);
  return (unsigned int)v13;
}
