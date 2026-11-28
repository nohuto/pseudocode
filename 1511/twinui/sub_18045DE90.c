/*
 * XREFs of sub_18045DE90 @ 0x18045DE90
 * Callers:
 *     sub_180478BC0 @ 0x180478BC0 (sub_180478BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18045B21C @ 0x18045B21C (sub_18045B21C.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 */

__int64 __fastcall sub_18045DE90(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 648);
  sub_180008184((__int64 *)(a1 + 648));
  result = sub_18045B21C(v5, a2, v2);
  if ( (int)result >= 0 )
    return sub_18045DEE4(a1, *v2);
  return result;
}
