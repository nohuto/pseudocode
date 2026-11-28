/*
 * XREFs of sub_18056362C @ 0x18056362C
 * Callers:
 *     sub_1802823B0 @ 0x1802823B0 (sub_1802823B0.c)
 *     sub_180282510 @ 0x180282510 (sub_180282510.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

UINT_PTR __fastcall sub_18056362C(UINT *a1)
{
  __int64 v1; // rax
  UINT_PTR result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = qword_180760E88;
  if ( (UINT *)qword_180760E88 != a1 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(UINT *))(*(_QWORD *)a1 + 8LL))(a1);
      v1 = qword_180760E88;
    }
    v4 = v1;
    qword_180760E88 = (__int64)a1;
    sub_180008184(&v4);
  }
  result = SetTimer(0LL, nIDEvent, a1[15], sub_1805636B0);
  nIDEvent = result;
  return result;
}
