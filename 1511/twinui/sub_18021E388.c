/*
 * XREFs of sub_18021E388 @ 0x18021E388
 * Callers:
 *     sub_1802180F0 @ 0x1802180F0 (sub_1802180F0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

int __fastcall sub_18021E388(__int64 a1, const WCHAR *a2)
{
  int result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPARAM lParam; // [rsp+40h] [rbp+8h] BYREF

  result = WaitForSingleObject(*(HANDLE *)(a1 + 360), 0x1388u);
  if ( !result && *(_QWORD *)(a1 + 224) )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    result = sub_1800B2050(v6, v5, a2, v7, v8, &lParam);
    if ( result >= 0 )
      return PostMessageW(*(HWND *)(a1 + 224), 0x403u, 0LL, lParam);
  }
  return result;
}
