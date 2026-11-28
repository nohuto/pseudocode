/*
 * XREFs of sub_1803F5120 @ 0x1803F5120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

_UNKNOWN **__fastcall sub_1803F5120(__int64 a1)
{
  _UNKNOWN **result; // rax

  if ( *(_DWORD *)(a1 + 904) )
  {
    *(_DWORD *)(a1 + 904) = 0;
    sub_1803F4A50(a1);
    return sub_1803F4D64(a1);
  }
  return result;
}
