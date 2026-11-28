/*
 * XREFs of sub_1803061A0 @ 0x1803061A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 */

__int64 __fastcall sub_1803061A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 208) & 0x200) != 0 )
  {
    result = sub_18031A6D0(a1, 2LL);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return result;
}
