/*
 * XREFs of sub_1800FCB44 @ 0x1800FCB44
 * Callers:
 *     sub_1800FCA80 @ 0x1800FCA80 (sub_1800FCA80.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800FCBD4 @ 0x1800FCBD4 (sub_1800FCBD4.c)
 *     sub_1800FCCC0 @ 0x1800FCCC0 (sub_1800FCCC0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FCB44(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_1800FCCC0(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    sub_1800B55AC((__int64 *)(v6 + 16), v7);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 12));
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1800FCBD4(&v10);
  return v2;
}
