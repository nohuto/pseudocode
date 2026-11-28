/*
 * XREFs of sub_18026E73C @ 0x18026E73C
 * Callers:
 *     sub_18026C09C @ 0x18026C09C (sub_18026C09C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026E73C(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)*a1 + 128LL))(
         *a1,
         a2,
         *((unsigned int *)a1 + 2),
         a1[3],
         a1[2],
         &v6);
  if ( v4 >= 0 && v6 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 80LL) + 104LL))(*(_QWORD *)(*a1 + 80LL), v6);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
