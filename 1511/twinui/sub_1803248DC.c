/*
 * XREFs of sub_1803248DC @ 0x1803248DC
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_180324900 @ 0x180324900 (sub_180324900.c)
 *     sub_180324BC4 @ 0x180324BC4 (sub_180324BC4.c)
 *     sub_180324CB0 @ 0x180324CB0 (sub_180324CB0.c)
 *     sub_180324D64 @ 0x180324D64 (sub_180324D64.c)
 *     sub_180324FB0 @ 0x180324FB0 (sub_180324FB0.c)
 *     sub_180325344 @ 0x180325344 (sub_180325344.c)
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803248DC(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)a1 )
  {
    if ( *(_DWORD *)(a1 + 8) )
      return 1LL;
    result = 2LL;
    if ( *(_DWORD *)(a1 + 4) == -1 )
      return 1LL;
  }
  return result;
}
