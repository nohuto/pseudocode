/*
 * XREFs of sub_180340340 @ 0x180340340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803414E0 @ 0x1803414E0 (sub_1803414E0.c)
 */

__int64 __fastcall sub_180340340(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 232) = a2;
  if ( a2 )
    return sub_1803414E0();
  return result;
}
