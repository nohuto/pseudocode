/*
 * XREFs of sub_180132110 @ 0x180132110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800F91B0 @ 0x1800F91B0 (sub_1800F91B0.c)
 *     sub_180132348 @ 0x180132348 (sub_180132348.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D24B0 @ 0x1803D24B0 (sub_1803D24B0.c)
 */

__int64 __fastcall sub_180132110(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, __int64, volatile signed __int32 **); // rsi
  int v6; // eax
  unsigned int v7; // ebx
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = operator new(0x160uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
    v2 = sub_180132348(v3);
  v4 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v2;
  if ( v4 )
    sub_1803D24B0();
  if ( *(_QWORD *)(a1 + 64) )
  {
    v9 = 0LL;
    sub_1800B27BC(&v9);
    v5 = *(__int64 (__fastcall **)(__int64, __int64, volatile signed __int32 **))(*(_QWORD *)(a1 - 16) + 32LL);
    if ( (char *)v5 == (char *)sub_1800F91B0 )
      v6 = sub_1800F91B0(a1 - 16, (__int64)&iid, &v9);
    else
      v6 = v5(a1 - 16, (__int64)&iid, &v9);
    v7 = v6;
    if ( v6 >= 0 )
      sub_1800B2868((__int64 *)(*(_QWORD *)(a1 + 64) + 8LL), (__int64)v9);
    sub_1800B27BC(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
