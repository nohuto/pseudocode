/*
 * XREFs of sub_180282300 @ 0x180282300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800270F4 @ 0x1800270F4 (sub_1800270F4.c)
 */

__int64 __fastcall sub_180282300(__int64 a1)
{
  HWND v1; // rax
  unsigned int v2; // ebx

  v1 = (HWND)sub_1800270F4(*(IUnknown **)(a1 + 8));
  v2 = 0;
  if ( v1 )
    return SendMessageW(v1, 0x5BFu, 0LL, 0LL) != 0;
  return v2;
}
