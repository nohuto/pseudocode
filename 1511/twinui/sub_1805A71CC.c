/*
 * XREFs of sub_1805A71CC @ 0x1805A71CC
 * Callers:
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A78E8 @ 0x1805A78E8 (sub_1805A78E8.c)
 * Callees:
 *     sub_1805A6DE0 @ 0x1805A6DE0 (sub_1805A6DE0.c)
 *     sub_1805A72C8 @ 0x1805A72C8 (sub_1805A72C8.c)
 */

__int64 __fastcall sub_1805A71CC(__int64 a1)
{
  __int64 result; // rax
  __int64 *v2; // rdi

  result = 0LL;
  v2 = (__int64 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 40)
    || (result = CreateInteractionContext(a1 + 40), (int)result >= 0)
    && (result = RegisterOutputCallbackInteractionContext(*v2, sub_1805A80D0, a1), (int)result >= 0)
    && (result = sub_1805A6DE0((_DWORD *)a1, *v2), (int)result >= 0) )
  {
    if ( *(int *)(a1 + 352) >= 0 )
      return sub_1805A72C8(a1);
  }
  return result;
}
