/*
 * XREFs of sub_180037B68 @ 0x180037B68
 * Callers:
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     sub_1803FCDE0 @ 0x1803FCDE0 (sub_1803FCDE0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008860 @ 0x180008860 (sub_180008860.c)
 *     sub_18002D344 @ 0x18002D344 (sub_18002D344.c)
 *     sub_1800386C0 @ 0x1800386C0 (sub_1800386C0.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_18011F3A0 @ 0x18011F3A0 (sub_18011F3A0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3D14 @ 0x1801E3D14 (sub_1801E3D14.c)
 *     sub_1801E3D80 @ 0x1801E3D80 (sub_1801E3D80.c)
 *     sub_1803F2144 @ 0x1803F2144 (sub_1803F2144.c)
 */

__int64 __fastcall sub_180037B68(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  char v3; // r12
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD *, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64, __int64); // r15
  int v7; // eax
  int v8; // eax
  void (__fastcall *v9)(__int64, __int64); // rsi
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // rbx
  __int64 v11; // rdx
  int v12; // eax
  _QWORD *v13; // rdx
  char v14; // bl
  __int64 (__fastcall *v15)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)); // rbx
  int v16; // eax
  bool v17; // bl
  __int64 v19; // rdx
  _QWORD *v20; // rax
  _BYTE v21[16]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+40h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp+48h] BYREF
  __int64 v25; // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  LODWORD(v23) = 0;
  v23 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232);
  sub_180007414(&v23);
  sub_180088B08(v21, &v23, &xmmword_1805EE448, 0LL);
  sub_180127748(&v23);
  v24 = 0LL;
  v5 = *(_QWORD **)(a1 + 264);
  sub_1800905C0(&v24);
  v6 = *(__int64 (__fastcall **)(_QWORD *, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64, __int64))(*v5 + 32LL);
  if ( v6 == sub_180008860 )
    v7 = sub_180008860(v5, a2, *(_QWORD *)(a1 + 232), (__int64)&unk_1805EEBE0, (__int64)&v24);
  else
    v7 = v6(v5, a2, *(_QWORD *)(a1 + 232), (__int64)&unk_1805EEBE0, (__int64)&v24);
  if ( v7 < 0 )
  {
    sub_180145174(
      retaddr,
      79LL,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      (unsigned int)v7);
  }
  else
  {
    v25 = 0LL;
    v8 = sub_18002D344(&v24, &v25);
    if ( v8 < 0 )
    {
      sub_180145174(
        retaddr,
        82LL,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (unsigned int)v8);
    }
    else
    {
      v9 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 32LL);
      if ( (char *)v9 == (char *)sub_1800386C0 )
        sub_1800386C0(v25, a1 + 240);
      else
        v9(v25, a1 + 240);
      v10 = v24;
      v23 = v24;
      sub_1800902D8(&v23);
      v11 = *(_QWORD *)(a1 + 792);
      if ( v11 == *(_QWORD *)(a1 + 808) && (v12 = sub_18011F3A0(a1 + 784, v11 + 1), v12 < 0) )
      {
        sub_180145174(
          retaddr,
          85LL,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          (unsigned int)v12);
        v14 = 0;
      }
      else
      {
        v13 = (_QWORD *)(*(_QWORD *)(a1 + 784) + 8 * (*(_QWORD *)(a1 + 792))++);
        if ( v13 )
        {
          *v13 = 0LL;
          if ( v13 != &v23 )
          {
            v23 = 0LL;
            *v13 = v10;
          }
        }
        v14 = 1;
      }
      sub_1800905C0(&v23);
      if ( v14 )
      {
        v15 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)a1 + 64LL);
        if ( (char *)v15 == (char *)sub_180073650 )
          v16 = sub_180073650(a1, v24);
        else
          v16 = v15(a1, v24);
        if ( v16 < 0 )
        {
          sub_180145174(
            retaddr,
            87LL,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
            (unsigned int)v16);
          v23 = v24;
          sub_1800902D8(&v23);
          if ( (int)sub_1801E3D80(a1 + 784, v19, &v23, &v26) >= 0 )
            sub_1801E3D14(a1 + 784, v26);
          sub_1800905C0(&v23);
        }
        else
        {
          LOBYTE(v23) = *(_QWORD *)(a1 + 792) == 1LL;
          sub_1800FC530(a1 + 824, &v23);
          v17 = 0;
          if ( *(_BYTE *)(a1 + 817) )
          {
            v3 = 1;
            v20 = (_QWORD *)sub_18008CA3C(&v23, a1);
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 304LL))(*v20) )
              v17 = 1;
          }
          if ( (v3 & 1) != 0 )
            sub_1800905C0(&v23);
          if ( v17 )
            sub_1803F2144(v24);
        }
      }
    }
    sub_180008184(&v25);
  }
  sub_1800905C0(&v24);
  return sub_180088A04(v21);
}
