/*
 * XREFs of sub_18027B5BC @ 0x18027B5BC
 * Callers:
 *     sub_18027B55C @ 0x18027B55C (sub_18027B55C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18027BB6C @ 0x18027BB6C (sub_18027BB6C.c)
 */

volatile signed __int32 **__fastcall sub_18027B5BC(volatile signed __int32 **a1, __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = *a2;
    v8 = v5;
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 44));
    v9 = *(_OWORD *)(a2 + 1);
    v6 = sub_18027BB6C(v4, &v8);
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = (volatile signed __int32 *)v6;
  }
  return a1;
}
