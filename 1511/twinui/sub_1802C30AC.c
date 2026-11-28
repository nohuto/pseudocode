/*
 * XREFs of sub_1802C30AC @ 0x1802C30AC
 * Callers:
 *     sub_1802C4850 @ 0x1802C4850 (sub_1802C4850.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802C30AC(__int64 a1)
{
  _DWORD *v2; // rdx
  __int64 result; // rax

  v2 = operator new(4uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  result = 0LL;
  if ( v2 )
    *v2 = 1;
  else
    v2 = 0LL;
  *(_QWORD *)(a1 + 168) = v2;
  if ( !v2 )
    return 2147942414LL;
  *(_BYTE *)(a1 + 176) = 1;
  return result;
}
