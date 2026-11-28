/*
 * XREFs of sub_18046E1E4 @ 0x18046E1E4
 * Callers:
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18016FBF0 @ 0x18016FBF0 (sub_18016FBF0.c)
 *     sub_180468C04 @ 0x180468C04 (sub_180468C04.c)
 *     sub_18046E170 @ 0x18046E170 (sub_18046E170.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046E1E4(__int64 a1)
{
  DirectUI::Element *v2; // rdx
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 664);
  if ( v2 )
  {
    sub_18046E170(a1, v2);
    sub_180468C04(a1 + 24, &v4);
    if ( v4 )
      sub_18016FBF0();
    return sub_180008184(&v4);
  }
  return result;
}
