/*
 * XREFs of sub_180044370 @ 0x180044370
 * Callers:
 *     sub_1803E4C60 @ 0x1803E4C60 (sub_1803E4C60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180009480 @ 0x180009480 (sub_180009480.c)
 *     sub_1800445F0 @ 0x1800445F0 (sub_1800445F0.c)
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112D90 @ 0x180112D90 (sub_180112D90.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180044370(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, unsigned int); // rdi
  __int64 v8; // r14
  int v9; // eax
  int v10; // ebx
  __int64 v11; // r12
  char *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  char *v15; // rbx
  __int64 (__fastcall *v16)(_QWORD, char *, __int64); // rsi
  int v17; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  int v26; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+98h] [rbp+38h]
  char *v28; // [rsp+A0h] [rbp+40h] BYREF
  char *v29; // [rsp+B8h] [rbp+58h] BYREF

  ppvOut = 0LL;
  if ( !*(_QWORD *)(a1 - 24) )
    goto LABEL_6;
  sub_1800CA7D0(&ppvOut);
  v6 = IUnknown_QueryService(*(IUnknown **)(a1 - 24), &stru_1805EF3B8, &stru_1805EED90, &ppvOut);
  if ( v6 < 0 )
  {
    v19 = 49LL;
LABEL_20:
    sub_180145174(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", (unsigned int)v6);
    goto LABEL_6;
  }
  v7 = *(__int64 (__fastcall **)(__int64, unsigned int))(*(_QWORD *)ppvOut + 48LL);
  if ( v7 == sub_180009480 )
    v6 = sub_180009480((__int64)ppvOut, 5u);
  else
    v6 = v7((__int64)ppvOut, 5u);
  if ( v6 < 0 )
  {
    v19 = 51LL;
    goto LABEL_20;
  }
LABEL_6:
  v23 = *(_QWORD *)(a1 + 24);
  v8 = v23;
  sub_180007414(&v23);
  v21 = 0LL;
  sub_180008184(&v21);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
         v8,
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v21);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 62LL, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", (unsigned int)v9);
    goto LABEL_16;
  }
  v29 = 0LL;
  v24 = v8;
  sub_180007414(&v24);
  v11 = v21;
  v25 = v21;
  sub_180007414(&v25);
  v26 = a3;
  sub_1800CA7D0(&v29);
  v12 = 0LL;
  v29 = 0LL;
  v13 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v13;
  if ( v13 )
  {
    sub_180112D90(v13);
    *v14 = off_1805FE118;
    v15 = (char *)(v14 + 3);
    v14[3] = off_1805FE0F8;
    v14[5] = v8;
    sub_180007414(v14 + 5);
    v14[6] = v11;
    sub_180007414(v14 + 6);
    *((_DWORD *)v14 + 14) = a3;
  }
  else
  {
    v15 = 0LL;
  }
  v28 = v15;
  if ( v15 )
  {
    v28 = 0LL;
    v12 = v15;
    v29 = v15;
    sub_1800CA7D0(&v28);
    v10 = 0;
  }
  else
  {
    v10 = -2147024882;
    sub_1800E45D0(retaddr, 57LL, "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h", 2147942414LL);
    sub_1800CA7D0(&v28);
  }
  sub_1800445F0(&v24);
  if ( v10 < 0 )
  {
    v20 = 89LL;
  }
  else
  {
    v16 = *(__int64 (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)(a1 + 16) + 24LL);
    if ( (char *)v16 == (char *)sub_1800B5D60 )
      v17 = sub_1800B5D60(*(_QWORD *)(a1 + 16), v12, 1LL);
    else
      v17 = v16(*(_QWORD *)(a1 + 16), v12, 1LL);
    v10 = v17;
    if ( v17 >= 0 )
      goto LABEL_15;
    v20 = 92LL;
  }
  sub_1800E45D0(retaddr, v20, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", (unsigned int)v10);
LABEL_15:
  sub_1800CA7D0(&v29);
LABEL_16:
  sub_180008184(&v21);
  sub_1800CA7D0(&v23);
  sub_1800CA7D0(&ppvOut);
  return (unsigned int)v10;
}
