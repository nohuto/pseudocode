/*
 * XREFs of sub_1803D5894 @ 0x1803D5894
 * Callers:
 *     sub_1803D80C9 @ 0x1803D80C9 (sub_1803D80C9.c)
 * Callees:
 *     sub_18059FDBC @ 0x18059FDBC (sub_18059FDBC.c)
 */

__int64 __fastcall sub_1803D5894(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18059FDBC(*(_QWORD *)a1 + 128LL);
  }
  return result;
}
