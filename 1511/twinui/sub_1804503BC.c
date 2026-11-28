/*
 * XREFs of sub_1804503BC @ 0x1804503BC
 * Callers:
 *     sub_1804556A0 @ 0x1804556A0 (sub_1804556A0.c)
 *     sub_180456380 @ 0x180456380 (sub_180456380.c)
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 *     sub_1804594F0 @ 0x1804594F0 (sub_1804594F0.c)
 *     sub_180461450 @ 0x180461450 (sub_180461450.c)
 * Callees:
 *     sub_18045A49C @ 0x18045A49C (sub_18045A49C.c)
 */

__int64 __fastcall sub_1804503BC(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  __int64 v9; // r15

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v9 = i + *a1;
    if ( !(unsigned int)sub_18045A49C(v9, a3) )
      break;
    sub_18045A49C(v9, a3);
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
