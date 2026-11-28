/*
 * XREFs of sub_180008860 @ 0x180008860
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034FB8 @ 0x180034FB8 (sub_180034FB8.c)
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 *     sub_18004B620 @ 0x18004B620 (sub_18004B620.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008860(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, __int64, __int64); // rdi
  int v14; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 (__fastcall ***v18)(_QWORD, __int64, __int64); // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+80h] [rbp+27h] BYREF
  __int64 v24; // [rsp+88h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+B0h] [rbp+57h]
  __int64 v26; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+6Fh] BYREF

  v27 = a3;
  v26 = 0LL;
  sub_180008184(&v26);
  v8 = **a2;
  if ( (char *)v8 == (char *)sub_18004B620 )
    v9 = sub_18004B620(a2, &unk_1805F7AE8, &v26);
  else
    v9 = v8(a2, &unk_1805F7AE8, &v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      127LL,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (unsigned int)v9);
    goto LABEL_9;
  }
  v11 = a1[67];
  v18 = 0LL;
  v19 = v11;
  v20 = a1[68];
  v21 = a1[71];
  v22 = a1[66];
  v23 = a1[65];
  v24 = v26;
  sub_1800905C0(&v18);
  v12 = sub_180034FB8(
          (unsigned int)&v18,
          (int)a1 + 16,
          (int)a1 + 512,
          (unsigned int)&v24,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v27);
  v10 = v12;
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v17 = 140LL;
  }
  else
  {
    v13 = **v18;
    if ( v13 == sub_180035660 )
      v14 = sub_180035660(v18, a4, a5);
    else
      v14 = v13(v18, a4, a5);
    v10 = v14;
    if ( v14 >= 0 )
      goto LABEL_8;
    v16 = (unsigned int)v14;
    v17 = 141LL;
  }
  sub_1800E45D0(retaddr, v17, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp", v16);
LABEL_8:
  sub_1800905C0(&v18);
LABEL_9:
  sub_180008184(&v26);
  return v10;
}
