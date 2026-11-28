/*
 * XREFs of sub_180029C10 @ 0x180029C10
 * Callers:
 *     sub_1800298C0 @ 0x1800298C0 (sub_1800298C0.c)
 * Callees:
 *     sub_180006480 @ 0x180006480 (sub_180006480.c)
 *     sub_180007810 @ 0x180007810 (sub_180007810.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180029ED0 @ 0x180029ED0 (sub_180029ED0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029C10(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rsi
  int v7; // eax
  char (__fastcall *v8)(__int64, __int64); // rsi
  char v9; // al
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    sub_180008184(&v11);
    v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL);
    v7 = v6 == sub_180007810
       ? sub_180007810(v4, (__int64)&unk_1805F6EC8, (__int64)&v11)
       : v6(v4, (__int64)&unk_1805F6EC8, (__int64)&v11);
    if ( v7 >= 0 )
    {
      v8 = *(char (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL);
      if ( v8 == sub_180006480 )
        v9 = sub_180006480(v11, a3);
      else
        v9 = v8(v11, a3);
      if ( !v9 )
        sub_180029ED0(a1 - 8, *(_QWORD *)(a1 + 128));
    }
  }
  return sub_180008184(&v11);
}
