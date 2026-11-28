/*
 * XREFs of sub_18053B05C @ 0x18053B05C
 * Callers:
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18053CC90 @ 0x18053CC90 (sub_18053CC90.c)
 */

__int64 __fastcall sub_18053B05C(__int64 a1)
{
  void *v2; // rax

  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
    v2 = (void *)sub_18053CC90(v2, *(_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 24) = v2;
  if ( v2 )
    return sub_18053D208(v2);
  else
    return 2147942414LL;
}
