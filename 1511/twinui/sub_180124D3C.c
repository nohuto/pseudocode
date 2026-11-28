/*
 * XREFs of sub_180124D3C @ 0x180124D3C
 * Callers:
 *     sub_180124C78 @ 0x180124C78 (sub_180124C78.c)
 * Callees:
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_180124EA4 @ 0x180124EA4 (sub_180124EA4.c)
 *     sub_180124EC8 @ 0x180124EC8 (sub_180124EC8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180124D3C(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_180124EC8(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    if ( *(_QWORD *)(v6 + 16) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v11 = *(_QWORD *)(v8 + 16);
      *(_QWORD *)(v8 + 16) = v7;
      sub_1800CED30(&v11);
    }
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 12));
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180124EA4(&v10);
  return v2;
}
