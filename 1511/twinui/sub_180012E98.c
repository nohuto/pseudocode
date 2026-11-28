/*
 * XREFs of sub_180012E98 @ 0x180012E98
 * Callers:
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180013210 @ 0x180013210 (sub_180013210.c)
 *     __multtenpow12_1 @ 0x18059AD5C (__multtenpow12_1.c)
 * Callees:
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180012E98(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v3; // ebx
  unsigned __int64 i; // rdi
  __int64 (__fastcall *v7)(_QWORD); // r14
  int v8; // eax

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    v7 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * i) + 24LL);
    if ( v7 == sub_1800139F0 )
      v8 = sub_1800139F0(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * i));
    else
      v8 = v7(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * i));
    if ( (v8 & a2) != 0 )
      ++v3;
  }
  return v3;
}
