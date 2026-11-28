/*
 * XREFs of sub_180005774 @ 0x180005774
 * Callers:
 *     sub_180005BB8 @ 0x180005BB8 (sub_180005BB8.c)
 *     sub_1803E8130 @ 0x1803E8130 (sub_1803E8130.c)
 * Callees:
 *     sub_180004E58 @ 0x180004E58 (sub_180004E58.c)
 *     sub_180004F1C @ 0x180004F1C (sub_180004F1C.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180006B6C @ 0x180006B6C (sub_180006B6C.c)
 *     sub_180006BEC @ 0x180006BEC (sub_180006BEC.c)
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180007CC0 @ 0x180007CC0 (sub_180007CC0.c)
 *     sub_180007D50 @ 0x180007D50 (sub_180007D50.c)
 *     sub_180007D80 @ 0x180007D80 (sub_180007D80.c)
 *     sub_180007DA8 @ 0x180007DA8 (sub_180007DA8.c)
 *     sub_180007FC8 @ 0x180007FC8 (sub_180007FC8.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002CD70 @ 0x18002CD70 (sub_18002CD70.c)
 *     sub_18004B950 @ 0x18004B950 (sub_18004B950.c)
 *     sub_180062B90 @ 0x180062B90 (sub_180062B90.c)
 *     sub_180062ED0 @ 0x180062ED0 (sub_180062ED0.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FB26C @ 0x1800FB26C (sub_1800FB26C.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180115720 @ 0x180115720 (sub_180115720.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_18014117C @ 0x18014117C (sub_18014117C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180005774(__int64 a1, __int64 a2)
{
  int v4; // edi
  void (__fastcall *v5)(_QWORD, __int64 *); // rsi
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ebx
  _QWORD *v9; // r15
  __int64 (__fastcall *v10)(_QWORD, void *, __int64 *); // rsi
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, int *); // rsi
  __int64 v13; // rax
  _QWORD *v14; // rbx
  int v15; // r9d
  int v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 (__fastcall *v22)(__int64, __int64); // rdi
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 (__fastcall *v26)(__int64, _QWORD, __int64); // rdi
  int v27; // eax
  __int64 (__fastcall *v28)(__int64, __int64); // rdi
  int v29; // eax
  __int64 (__fastcall *v30)(__int64, __int64); // rdi
  int v31; // eax
  int v32; // eax
  __int64 (__fastcall *v33)(__int64, _QWORD *, __int64); // rdi
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  int v40; // [rsp+50h] [rbp-49h] BYREF
  __int64 v41; // [rsp+58h] [rbp-41h] BYREF
  __int64 v42; // [rsp+60h] [rbp-39h] BYREF
  __int64 v43; // [rsp+68h] [rbp-31h] BYREF
  __int64 v44; // [rsp+70h] [rbp-29h] BYREF
  __int64 v45; // [rsp+78h] [rbp-21h] BYREF
  __int64 v46; // [rsp+80h] [rbp-19h] BYREF
  __int64 v47; // [rsp+88h] [rbp-11h] BYREF
  __int64 v48; // [rsp+90h] [rbp-9h] BYREF
  __int64 v49; // [rsp+98h] [rbp-1h] BYREF
  __int64 v50; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v51[8]; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v52[2]; // [rsp+B0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = ((*(_BYTE *)(a1 + 256) & 1) != 0) + 1;
  v5 = *(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 72) + 48LL);
  if ( (char *)v5 == (char *)sub_180007D80 )
    sub_180007D80(*(_QWORD *)(a1 + 72), &v44);
  else
    v5(*(_QWORD *)(a1 + 72), &v44);
  v45 = 0LL;
  sub_18012E088(&v45);
  v40 = v4;
  v7 = sub_18012DF50(&v40, v6, &v45);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 796LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v7);
    goto LABEL_40;
  }
  v42 = 0LL;
  v9 = (_QWORD *)(a1 + 240);
  sub_180008184(&v42);
  v10 = ***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 240);
  if ( (char *)v10 == (char *)sub_18004B950 )
    v11 = sub_18004B950(*v9, &unk_18060C120, &v42);
  else
    v11 = v10(*v9, &unk_18060C120, &v42);
  v8 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 799LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v11);
    goto LABEL_39;
  }
  v43 = 0LL;
  v12 = *(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 72) + 56LL);
  if ( (char *)v12 == (char *)sub_180007D50 )
    v13 = sub_180007D50(*(_QWORD *)(a1 + 72), &v40);
  else
    v13 = v12(*(_QWORD *)(a1 + 72), &v40);
  v14 = (_QWORD *)v13;
  sub_18014117C(&v43);
  v8 = sub_180007FC8(v42, *v14, v4, v15, (__int64)&v43);
  sub_1800FC5B0(&v40);
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 806LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v8);
    goto LABEL_38;
  }
  v47 = 0LL;
  v16 = sub_1801157C0(a1 + 240, &v47);
  v8 = v16;
  if ( v16 < 0 )
  {
    sub_1800E45D0(retaddr, 809LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v16);
    goto LABEL_37;
  }
  v41 = 0LL;
  sub_18013EBF4(&v41);
  v17 = (_QWORD *)sub_180006CE8(a1 + 1496, &v40);
  v19 = sub_180007DA8(*v17, 0LL, v18, &v41);
  if ( v19 < 0 )
    sub_180145174(retaddr, 815LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v19);
  sub_180007844(&v40);
  sub_180006B6C(&v48, a2);
  sub_1800FD908(&v49);
  v20 = sub_1800FD75C(*(_DWORD *)(a1 + 1512), (int)a1 + 312, *(_QWORD *)(a1 + 216), v45, v47, v43, v41);
  v8 = v20;
  if ( v20 < 0 )
  {
    sub_1800E45D0(retaddr, 826LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v20);
    goto LABEL_36;
  }
  sub_180006BEC(v51, &v41);
  v46 = 0LL;
  v21 = sub_180115720(a1 + 240, &v46);
  v8 = v21;
  if ( v21 < 0 )
  {
    v38 = (unsigned int)v21;
    v39 = 830LL;
LABEL_64:
    sub_1800E45D0(retaddr, v39, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v38);
    goto LABEL_35;
  }
  v22 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 144LL);
  if ( v22 == sub_180062B90 )
    v23 = sub_180062B90(v49, v46);
  else
    v23 = v22(v49, v46);
  v8 = v23;
  if ( v23 < 0 )
  {
    v39 = 831LL;
LABEL_63:
    v38 = (unsigned int)v8;
    goto LABEL_64;
  }
  sub_1800CA7D0(&v50);
  v25 = sub_1800FB26C(*(_QWORD *)(a1 + 1504), v24, &v50);
  v8 = v25;
  if ( v25 < 0 )
  {
    v38 = (unsigned int)v25;
    v39 = 834LL;
    goto LABEL_64;
  }
  v26 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v50 + 80LL);
  if ( v26 == sub_180007CC0 )
    v27 = sub_180007CC0(v50, *(_QWORD *)(a1 + 224), a2);
  else
    v27 = v26(v50, *(_QWORD *)(a1 + 224), a2);
  v8 = v27;
  if ( v27 < 0 )
  {
    v39 = 835LL;
    goto LABEL_63;
  }
  v28 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 40LL);
  if ( v28 == sub_180062ED0 )
    v29 = sub_180062ED0(v49, v50);
  else
    v29 = v28(v49, v50);
  v8 = v29;
  if ( v29 < 0 )
  {
    v39 = 836LL;
    goto LABEL_63;
  }
  v30 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 48LL);
  if ( v30 == sub_18002CD70 )
    v31 = sub_18002CD70(v49, v44);
  else
    v31 = v30(v49, v44);
  v8 = v31;
  if ( v31 < 0 )
  {
    v39 = 838LL;
    goto LABEL_63;
  }
  v52[0] = 0LL;
  v52[1] = 0LL;
  v32 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v48 + 88LL))(v48, v52);
  v8 = v32;
  if ( v32 < 0 )
  {
    v38 = (unsigned int)v32;
    v39 = 842LL;
    goto LABEL_64;
  }
  v33 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v49 + 24LL);
  if ( (char *)v33 == (char *)sub_180062F30 )
    v34 = sub_180062F30(v49, v52, 2LL);
  else
    v34 = v33(v49, v52, 2LL);
  v8 = v34;
  if ( v34 < 0 )
  {
    v39 = 843LL;
    goto LABEL_63;
  }
  v8 = 0;
  v36 = *(_QWORD *)(a1 + 272);
  if ( v36 == *(_QWORD *)(a1 + 288) )
  {
    v8 = sub_180004E58((_QWORD *)(a1 + 264), v36 + 1, v35);
    if ( v8 < 0 )
    {
      v39 = 844LL;
      goto LABEL_63;
    }
  }
  sub_180004F1C((_QWORD *)(a1 + 264), (*(_QWORD *)(a1 + 272))++, &v48);
LABEL_35:
  sub_180008184(&v46);
LABEL_36:
  sub_180006B34(&v48);
  sub_18013EBF4(&v41);
LABEL_37:
  sub_180115B30(&v47);
LABEL_38:
  sub_18014117C(&v43);
LABEL_39:
  sub_180008184(&v42);
LABEL_40:
  sub_18012E088(&v45);
  sub_1800F9590(&v44);
  return (unsigned int)v8;
}
