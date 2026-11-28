/*
 * XREFs of sub_180057BBC @ 0x180057BBC
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     sub_180057CA0 @ 0x180057CA0 (sub_180057CA0.c)
 *     sub_180057E30 @ 0x180057E30 (sub_180057E30.c)
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180057BBC(_QWORD *a1, int *a2, __int64 *a3)
{
  unsigned int v6; // esi
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // r15d
  _DWORD *v11; // rbx
  void (__fastcall *v12)(_DWORD *, __int64); // rbp
  _DWORD *v14; // [rsp+70h] [rbp+8h] BYREF
  void *v15; // [rsp+88h] [rbp+20h]

  v6 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v7 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v7;
  if ( v7 )
  {
    v8 = sub_180057E30(v7);
    sub_18005E914(&v14, v8);
    v15 = 0LL;
    v9 = *a3;
    v10 = *a2;
    v11 = v14;
    v12 = *(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v14 + 24LL);
    if ( (char *)v12 == (char *)sub_180112500 )
      sub_180112500(v14, v9);
    else
      v12(v14, v9);
    v11[20] = v10;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 8LL))(v11);
    *a1 = v11;
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180057CA0(&v14);
  return v6;
}
