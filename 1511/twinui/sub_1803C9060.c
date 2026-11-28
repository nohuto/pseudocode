/*
 * XREFs of sub_1803C9060 @ 0x1803C9060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1803C9060(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 30);
  if ( !v2 && a1 )
  {
    sub_1800C57DC((__int64)(a1 + 22));
    sub_1800C57DC((__int64)(a1 + 16));
    sub_1800C57DC((__int64)(a1 + 10));
    sub_1800C57DC((__int64)(a1 + 4));
    operator delete((void *)a1);
  }
  return v2;
}
