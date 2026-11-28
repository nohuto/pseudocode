/*
 * XREFs of sub_18008D6F0 @ 0x18008D6F0
 * Callers:
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 * Callees:
 *     sub_18005F220 @ 0x18005F220 (sub_18005F220.c)
 *     sub_180076180 @ 0x180076180 (sub_180076180.c)
 *     sub_18008CC70 @ 0x18008CC70 (sub_18008CC70.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090C50 @ 0x180090C50 (sub_180090C50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F9E9C @ 0x1803F9E9C (sub_1803F9E9C.c)
 */

__int64 __fastcall sub_18008D6F0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  char v4; // di
  _QWORD *(__fastcall *v5)(__int64, __int64 *); // rbx
  _QWORD *v6; // rax
  _QWORD *(__fastcall *v7)(__int64, __int64 *); // rbx
  _QWORD *v8; // rax
  _QWORD **v9; // rsi
  _QWORD *v10; // r12
  __int64 (__fastcall *v11)(_QWORD, void *, _QWORD ***); // rsi
  int v12; // eax
  char v13; // si
  __int64 v14; // rbx
  void (__fastcall *v15)(__int64); // r12
  __int64 v16; // rbx
  void (__fastcall *v17)(__int64); // rdi
  __int64 (__fastcall *v18)(_QWORD **); // rdi
  char (__fastcall *v19)(__int64); // rbx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // si
  __int64 result; // rax
  _QWORD **v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdx
  void *retaddr; // [rsp+58h] [rbp+38h]
  _QWORD **v30; // [rsp+60h] [rbp+40h] BYREF
  __int64 v31; // [rsp+68h] [rbp+48h] BYREF
  __int64 v32; // [rsp+70h] [rbp+50h] BYREF

  LODWORD(v30) = 0;
  v1 = a1 - 200;
  v2 = *(_QWORD *)(a1 - 200);
  v30 = 0LL;
  v4 = 1;
  v5 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(v2 + 24);
  if ( v5 == sub_180076180 )
    v6 = sub_180076180(a1 - 200, &v32);
  else
    v6 = v5(a1 - 200, &v32);
  if ( !*v6 )
    goto LABEL_34;
  v4 = 3;
  v7 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL);
  if ( v7 == sub_180076180 )
    v8 = sub_180076180(v1, &v31);
  else
    v8 = v7(v1, &v31);
  v9 = v30;
  v10 = v8;
  if ( v30 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(_QWORD **))(*v9)[2])(v9);
  }
  v11 = **(__int64 (__fastcall ***)(_QWORD, void *, _QWORD ***))*v10;
  if ( (char *)v11 == (char *)sub_180090C50 )
    v12 = sub_180090C50(*v10, &unk_1805FFF50, &v30);
  else
    v12 = v11(*v10, &unk_1805FFF50, &v30);
  if ( v12 < 0 )
  {
    sub_180145174(retaddr, 233LL, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", (unsigned int)v12);
LABEL_34:
    v13 = 0;
    goto LABEL_12;
  }
  v13 = 1;
LABEL_12:
  if ( (v4 & 2) != 0 )
  {
    v14 = v31;
    v4 &= ~2u;
    if ( v31 )
    {
      v31 = 0LL;
      v15 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
      if ( (char *)v15 == (char *)sub_180090BC0 )
        sub_180090BC0(v14);
      else
        v15(v14);
    }
  }
  if ( (v4 & 1) != 0 )
  {
    v16 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL);
      if ( (char *)v17 == (char *)sub_180090BC0 )
        sub_180090BC0(v16);
      else
        v17(v16);
    }
  }
  if ( v13 )
  {
    v18 = (__int64 (__fastcall *)(_QWORD **))(*v30)[4];
    if ( v18 == sub_18005F220 )
      sub_18005F220(v30);
    else
      v18(v30);
  }
  v19 = *(char (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL);
  if ( v19 == sub_18008CC70 )
    v20 = sub_18008CC70(a1);
  else
    v20 = v19(a1);
  LOBYTE(v22) = *(_BYTE *)(a1 + 52);
  v24 = v20;
  if ( v20 != (_BYTE)v22 )
  {
    LOBYTE(v23) = v20;
    sub_1803F9E9C(v1, v21, v22, v23);
    v27 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 52) = v24;
    LOBYTE(v28) = v24;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 64LL))(v27, v28);
  }
  result = sub_18008CDAC(v1);
  v26 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    return ((__int64 (__fastcall *)(_QWORD **))(*v26)[2])(v26);
  }
  return result;
}
