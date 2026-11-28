/*
 * XREFs of sub_180113068 @ 0x180113068
 * Callers:
 *     sub_180113040 @ 0x180113040 (sub_180113040.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112B8C @ 0x180112B8C (sub_180112B8C.c)
 *     sub_180112C00 @ 0x180112C00 (sub_180112C00.c)
 *     sub_180112ED8 @ 0x180112ED8 (sub_180112ED8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E65DC @ 0x1803E65DC (sub_1803E65DC.c)
 */

__int64 __fastcall sub_180113068(_QWORD *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edi
  __int64 v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 (__fastcall *v13)(_QWORD *, __int64, char); // rsi
  int v14; // eax
  int v16; // edx
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+98h] [rbp+38h] BYREF

  if ( sub_180112ED8((__int64)a1) )
  {
    v18 = 0LL;
    v4 = a1[8];
    sub_180008184(&v18);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v18);
    v17 = 0LL;
    v5 = a1[5];
    sub_180008184(&v17);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 72LL))(
           v5,
           0LL,
           &stru_1805F6A78,
           &stru_1805F6A88,
           &v17);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        159,
        (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        v6);
      goto LABEL_13;
    }
    v24 = 0LL;
    v20 = v17;
    v19 = a2;
    sub_180007414(&v20);
    v21 = v18;
    sub_180007414(&v21);
    sub_1800CA7D0(&v24);
    v8 = 0LL;
    v24 = 0LL;
    v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v9 && (v10 = sub_180112B8C((__int64)v9, (__int64)&v19)) != 0 )
      v11 = v10 + 24;
    else
      v11 = 0LL;
    v23 = v11;
    if ( v11 )
    {
      v23 = 0LL;
      v8 = v11;
      v24 = v11;
      sub_1800CA7D0(&v23);
      v7 = 0;
    }
    else
    {
      v7 = -2147024882;
      sub_1800E45D0((int)retaddr, 57, (int)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h", -2147024882);
      sub_1800CA7D0(&v23);
    }
    sub_180112C00((__int64)&v19);
    if ( v7 < 0 )
    {
      v16 = 193;
    }
    else
    {
      v12 = (_QWORD *)a1[7];
      v13 = *(__int64 (__fastcall **)(_QWORD *, __int64, char))(*v12 + 24LL);
      if ( v13 == sub_1800B5D60 )
        v14 = sub_1800B5D60(v12, v8, 1);
      else
        v14 = v13(v12, v8, 1);
      v7 = v14;
      if ( v14 >= 0 )
        goto LABEL_12;
      v16 = 196;
    }
    sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp", v7);
LABEL_12:
    sub_1800CA7D0(&v24);
LABEL_13:
    sub_180008184(&v17);
    sub_180008184(&v18);
    return (unsigned int)v7;
  }
  sub_1803E65DC(a1);
  return 0LL;
}
