/*
 * XREFs of sub_1801255B8 @ 0x1801255B8
 * Callers:
 *     sub_180125348 @ 0x180125348 (sub_180125348.c)
 * Callees:
 *     sub_18012604C @ 0x18012604C (sub_18012604C.c)
 *     sub_180126114 @ 0x180126114 (sub_180126114.c)
 *     sub_18012655C @ 0x18012655C (sub_18012655C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801255B8(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  void *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // ebx
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_18012604C(v10);
    v12 = *a4;
    v13 = *a3;
    v16 = v11;
    v14 = sub_180126114(v11, *a2, v13, v12, *a5, *a6);
    if ( v14 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18012655C(&v16);
  return (unsigned int)v14;
}
