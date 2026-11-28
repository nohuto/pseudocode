/*
 * XREFs of sub_1805BD9FC @ 0x1805BD9FC
 * Callers:
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805C8354 @ 0x1805C8354 (sub_1805C8354.c)
 */

__int64 __fastcall sub_1805BD9FC(_QWORD *a1, __int64 *a2)
{
  void *v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1805C8354(v4, *a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
