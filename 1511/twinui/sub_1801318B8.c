/*
 * XREFs of sub_1801318B8 @ 0x1801318B8
 * Callers:
 *     sub_180131700 @ 0x180131700 (sub_180131700.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800D22E4 @ 0x1800D22E4 (sub_1800D22E4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 *     sub_1801F3490 @ 0x1801F3490 (sub_1801F3490.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 *     sub_1801F3508 @ 0x1801F3508 (sub_1801F3508.c)
 */

__int64 __fastcall sub_1801318B8(struct __ExceptionPtr **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _QWORD *v6; // rax
  void *v7; // rsi
  PTP_WAIT ThreadpoolWait; // rax
  int v9; // r9d
  __int64 v10; // rbp
  PTP_WAIT v11; // r15
  struct __ExceptionPtr *v12; // rdi
  unsigned int v14; // edi
  DWORD LastError; // edi
  DWORD v16; // ebp
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a2;
  if ( !a2 )
  {
    sub_1801E4E20(retaddr, 1796LL, "internal\\sdk\\inc\\wil\\resource.h");
    __debugbreak();
  }
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v6[12] = 0LL;
    sub_1800D22E4((__int64)v6, a3);
    *((_QWORD *)v7 + 13) = v4;
    v4 = 0LL;
    *((_QWORD *)v7 + 14) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    ThreadpoolWait = CreateThreadpoolWait(sub_1801F33E0, v7, 0LL);
    v10 = *((_QWORD *)v7 + 14);
    v11 = ThreadpoolWait;
    if ( v10 )
    {
      LastError = GetLastError();
      sub_1801F3508(v10);
      SetLastError(LastError);
    }
    *((_QWORD *)v7 + 14) = v11;
    if ( v11 )
    {
      v12 = *a1;
      if ( *a1 )
      {
        v16 = GetLastError();
        sub_1801F3490(v12);
        SetLastError(v16);
      }
      *a1 = (struct __ExceptionPtr *)v7;
      SetThreadpoolWait(*((PTP_WAIT *)v7 + 14), *((HANDLE *)v7 + 13), 0LL);
      if ( v4 )
        sub_1801F34D8(v4);
      return 0LL;
    }
    v14 = sub_180047FCC((int)retaddr, 1811, (int)"internal\\sdk\\inc\\wil\\resource.h", v9);
    sub_1801F3490((struct __ExceptionPtr *)v7);
  }
  else
  {
    v14 = -2147024882;
    sub_1800E45D0((int)retaddr, 1799, (int)"internal\\sdk\\inc\\wil\\resource.h", -2147024882);
  }
  if ( v4 )
    sub_1801F34D8(v4);
  return v14;
}
