/*
 * XREFs of sub_18028CB50 @ 0x18028CB50
 * Callers:
 *     sub_18028CB70 @ 0x18028CB70 (sub_18028CB70.c)
 *     sub_18028CB98 @ 0x18028CB98 (sub_18028CB98.c)
 *     sub_18028CEC0 @ 0x18028CEC0 (sub_18028CEC0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18028CB50(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
