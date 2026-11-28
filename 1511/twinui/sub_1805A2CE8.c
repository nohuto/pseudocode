/*
 * XREFs of sub_1805A2CE8 @ 0x1805A2CE8
 * Callers:
 *     sub_1805A31F0 @ 0x1805A31F0 (sub_1805A31F0.c)
 *     sub_1805A3290 @ 0x1805A3290 (sub_1805A3290.c)
 *     sub_1805A4F40 @ 0x1805A4F40 (sub_1805A4F40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A2CE8(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  result = 0LL;
  v2 = (_QWORD *)(a1 + 216);
  if ( !*(_QWORD *)(a1 + 216) )
  {
    result = CreateInteractionContext(a1 + 216);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(*v2, sub_1805A3BB0, a1);
      if ( (int)result >= 0 )
      {
        v4 = *v2;
        v6 = 7;
        v5 = 1;
        result = SetInteractionConfigurationInteractionContext(v4, 1LL, &v5);
        if ( (int)result >= 0 )
          return SetPropertyInteractionContext(*v2, 3LL);
      }
    }
  }
  return result;
}
