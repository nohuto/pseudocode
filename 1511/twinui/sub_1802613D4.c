/*
 * XREFs of sub_1802613D4 @ 0x1802613D4
 * Callers:
 *     sub_18026162C @ 0x18026162C (sub_18026162C.c)
 *     sub_18040A7B0 @ 0x18040A7B0 (sub_18040A7B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802613D4(_QWORD *a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
