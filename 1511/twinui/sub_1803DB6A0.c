/*
 * XREFs of sub_1803DB6A0 @ 0x1803DB6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D6468 @ 0x1803D6468 (sub_1803D6468.c)
 */

__int64 __fastcall sub_1803DB6A0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    return sub_1803D6468(v1);
  return result;
}
