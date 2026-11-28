/*
 * XREFs of sub_18000B678 @ 0x18000B678
 * Callers:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 */

__int64 __fastcall sub_18000B678(__int64 a1, char a2)
{
  _QWORD *v3; // rcx
  __int64 result; // rax

  if ( !a2 )
  {
    v3 = (_QWORD *)(a1 + 896);
    if ( *v3 )
      result = sub_1801352B4(v3, 0LL);
  }
  if ( *(_QWORD *)(a1 + 904) )
    return sub_1801352B4(a1 + 904, 0LL);
  return result;
}
