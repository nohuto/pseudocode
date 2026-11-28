/*
 * XREFs of sub_18022C686 @ 0x18022C686
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022C514 @ 0x18022C514 (sub_18022C514.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18022C686(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v2;
  *(_QWORD *)(a2 + 120) = sub_18022C514(v2 + 1);
  return &loc_18022C61F;
}
