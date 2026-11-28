/*
 * XREFs of sub_1803E96D8 @ 0x1803E96D8
 * Callers:
 *     sub_1803E8CD4 @ 0x1803E8CD4 (sub_1803E8CD4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FB90C @ 0x1800FB90C (sub_1800FB90C.c)
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_180115720 @ 0x180115720 (sub_180115720.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E8C38 @ 0x1803E8C38 (sub_1803E8C38.c)
 *     sub_1803EE4BC @ 0x1803EE4BC (sub_1803EE4BC.c)
 */

__int64 __fastcall sub_1803E96D8(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v11; // eax
  int v12; // ebx
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // r9d
  int v21; // edx
  __int64 (__fastcall ****v22)(_QWORD **, void *, __int64 *); // r14
  int v23; // ebx
  __int64 v24; // rdi
  int v25; // eax
  int v26; // edx
  volatile signed __int32 **v27; // rsi
  int v28; // eax
  int v29; // edx
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  _OWORD v40[7]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+118h] [rbp+18h]
  __int64 v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+180h] [rbp+80h]
  __int64 v44; // [rsp+228h] [rbp+128h]
  __int64 v45; // [rsp+2C8h] [rbp+1C8h]
  __int64 v46; // [rsp+340h] [rbp+240h]
  __int64 v47; // [rsp+408h] [rbp+308h]
  __int64 v48; // [rsp+4C0h] [rbp+3C0h]
  _UNKNOWN *retaddr; // [rsp+598h] [rbp+498h]

  v38 = a5;
  v37 = a6;
  v39 = a7;
  v11 = sub_180114274(a1 + 16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v31 = a1;
    sub_180008184((__int64 *)(a1 + 160));
    v15 = sub_1803E8C38((_QWORD *)(a1 + 160), &v31);
    v12 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0((int)retaddr, 49, (int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v15);
      v13 = v12;
      v14 = 59;
      goto LABEL_3;
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v36);
    sub_1800FB90C((__int64 *)(a1 + 72), a2);
    sub_1800CE5C0((__int64 *)(a1 + 80), a3);
    sub_1800D14D8((__int64 *)(a1 + 88), v37);
    v33 = 0LL;
    v16 = *(_QWORD *)(a1 + 80);
    sub_180008184(&v33);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, &v33);
    v12 = v17;
    if ( v17 < 0 )
    {
      sub_1800E45D0((int)retaddr, 74, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v17);
LABEL_28:
      sub_180008184(&v33);
      sub_1800F9590(&v36);
      return (unsigned int)v12;
    }
    v32 = 0LL;
    sub_18012E088(&v32);
    LODWORD(v31) = 2;
    v19 = sub_18012DF50((__int64)&v31, v18, &v32);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = v19;
      v21 = 79;
LABEL_12:
      sub_1800E45D0((int)retaddr, v21, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v20);
LABEL_27:
      sub_18012E088(&v32);
      goto LABEL_28;
    }
    v22 = (__int64 (__fastcall ****)(_QWORD **, void *, __int64 *))(a1 + 136);
    sub_180115860((volatile signed __int32 **)(a1 + 136));
    v24 = *(_QWORD *)(a1 + 80);
    v31 = *(_QWORD *)(a1 + 160);
    v23 = v31;
    sub_180007414(&v31);
    v12 = sub_1803EE4BC(v23, v24, a4, v38, v39);
    sub_180008184(&v31);
    if ( v12 < 0 )
    {
      v20 = v12;
      v21 = 87;
      goto LABEL_12;
    }
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    sub_18005CBCC(3LL, v40);
    v34 = 0LL;
    v25 = sub_1801157C0((__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 136), &v34);
    v12 = v25;
    if ( v25 < 0 )
    {
      v26 = 95;
LABEL_17:
      sub_1800E45D0((int)retaddr, v26, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v25);
LABEL_26:
      sub_180115B30(&v34);
      goto LABEL_27;
    }
    v27 = (volatile signed __int32 **)(a1 + 144);
    sub_1800FD908(v27);
    v25 = sub_1800FD75C(9, (int)v40, v33, v32, v34, 0, 0LL);
    v12 = v25;
    if ( v25 < 0 )
    {
      v26 = 104;
      goto LABEL_17;
    }
    v35 = 0LL;
    v28 = sub_180115720(v22, &v35);
    v12 = v28;
    if ( v28 >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)*v27 + 144LL))(*v27, v35);
      v12 = v28;
      if ( v28 >= 0 )
      {
        v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)*v27 + 40LL))(*v27, v36);
        v12 = v28;
        if ( v28 >= 0 )
        {
LABEL_25:
          sub_180008184(&v35);
          goto LABEL_26;
        }
        v29 = 109;
      }
      else
      {
        v29 = 108;
      }
    }
    else
    {
      v29 = 107;
    }
    sub_1800E45D0((int)retaddr, v29, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v28);
    goto LABEL_25;
  }
  v13 = v11;
  v14 = 56;
LABEL_3:
  sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v13);
  return (unsigned int)v12;
}
