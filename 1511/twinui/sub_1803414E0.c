/*
 * XREFs of sub_1803414E0 @ 0x1803414E0
 * Callers:
 *     sub_180340220 @ 0x180340220 (sub_180340220.c)
 *     sub_180340340 @ 0x180340340 (sub_180340340.c)
 * Callees:
 *     sub_180340F80 @ 0x180340F80 (sub_180340F80.c)
 */

__int64 __fastcall sub_1803414E0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( *(_DWORD *)(a1 + 224) == 4 )
      return sub_180340F80(a1, *(_QWORD *)(a1 + 192));
  }
  return result;
}
