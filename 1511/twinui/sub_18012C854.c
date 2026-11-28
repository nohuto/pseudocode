/*
 * XREFs of sub_18012C854 @ 0x18012C854
 * Callers:
 *     sub_18012C750 @ 0x18012C750 (sub_18012C750.c)
 * Callees:
 *     sub_18012CA38 @ 0x18012CA38 (sub_18012CA38.c)
 *     sub_18012CA80 @ 0x18012CA80 (sub_18012CA80.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_18012CD60 @ 0x18012CD60 (sub_18012CD60.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012C854(__int64 a1)
{
  IUnknown *v2; // rbx
  void *v3; // rax
  unsigned int v4; // ebx
  IUnknown *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
    v2 = (IUnknown *)sub_18012CD60(v3);
  v6 = v2;
  if ( v2 )
  {
    sub_18012CC14(a1 + 112);
    v4 = sub_18012CA80(v2);
  }
  else
  {
    v4 = -2147024882;
  }
  sub_18012CA38(&v6);
  return v4;
}
