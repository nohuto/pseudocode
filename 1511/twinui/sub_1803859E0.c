/*
 * XREFs of sub_1803859E0 @ 0x1803859E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803859E0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 192) || (*(_BYTE *)(a1 + 112) & 0x70) != 0 )
    return 1LL;
  return result;
}
