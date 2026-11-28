/*
 * XREFs of sub_180045880 @ 0x180045880
 * Callers:
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_180290B00 @ 0x180290B00 (sub_180290B00.c)
 *     sub_180290CB0 @ 0x180290CB0 (sub_180290CB0.c)
 * Callees:
 *     sub_180045828 @ 0x180045828 (sub_180045828.c)
 */

__int64 __fastcall sub_180045880(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 206) )
  {
    PostMessageW(*(HWND *)(a1 + 8), 0x10u, 0LL, 0LL);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    result = sub_180045828(a1);
    *(_BYTE *)(a1 + 206) = 0;
  }
  return result;
}
