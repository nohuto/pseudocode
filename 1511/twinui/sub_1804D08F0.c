/*
 * XREFs of sub_1804D08F0 @ 0x1804D08F0
 * Callers:
 *     sub_18016DAD0 @ 0x18016DAD0 (sub_18016DAD0.c)
 *     sub_18016DAE0 @ 0x18016DAE0 (sub_18016DAE0.c)
 *     sub_18016DAF0 @ 0x18016DAF0 (sub_18016DAF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CFE5C @ 0x1804CFE5C (sub_1804CFE5C.c)
 */

__int64 __fastcall sub_1804D08F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_1804CFE5C(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
