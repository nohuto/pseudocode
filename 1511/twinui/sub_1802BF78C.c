/*
 * XREFs of sub_1802BF78C @ 0x1802BF78C
 * Callers:
 *     sub_1802C3580 @ 0x1802C3580 (sub_1802C3580.c)
 *     sub_1802C4FD0 @ 0x1802C4FD0 (sub_1802C4FD0.c)
 *     sub_1802C6C94 @ 0x1802C6C94 (sub_1802C6C94.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802C4F9C @ 0x1802C4F9C (sub_1802C4F9C.c)
 */

__int64 __fastcall sub_1802BF78C(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  if ( *(int *)*a1 > 1 )
  {
    v2 = operator new(4uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v3 = v2;
    if ( v2 )
      *v2 = 1;
    else
      v3 = 0LL;
    if ( !v3 )
      return 2147942414LL;
    sub_1802C4F9C(*a1);
    *a1 = v3;
  }
  return 0LL;
}
