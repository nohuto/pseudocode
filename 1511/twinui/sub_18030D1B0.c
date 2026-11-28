/*
 * XREFs of sub_18030D1B0 @ 0x18030D1B0
 * Callers:
 *     sub_1801638E0 @ 0x1801638E0 (sub_1801638E0.c)
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

__int64 __fastcall sub_18030D1B0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx

  v1 = *(int *)(a1 + 928);
  v2 = a1 - 88;
  v3 = 0LL;
  if ( *(_QWORD *)(v2 + 16 * (v1 + 20)) )
    return sub_18030546C(v2);
  return v3;
}
