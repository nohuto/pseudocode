/*
 * XREFs of sub_1800B4DD0 @ 0x1800B4DD0
 * Callers:
 *     sub_1800B6F6C @ 0x1800B6F6C (sub_1800B6F6C.c)
 * Callees:
 *     sub_1800B503C @ 0x1800B503C (sub_1800B503C.c)
 *     sub_1800B52BC @ 0x1800B52BC (sub_1800B52BC.c)
 *     sub_1800B5324 @ 0x1800B5324 (sub_1800B5324.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B4DD0(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 *a4, _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // ebx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_1800B52BC(v9);
    v11 = *a4;
    v12 = *a3;
    v15 = v10;
    v13 = sub_1800B5324(v10, *a2, v12, v11, *a5);
    if ( v13 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  sub_1800B503C(&v15);
  return (unsigned int)v13;
}
