/*
 * XREFs of sub_18042106C @ 0x18042106C
 * Callers:
 *     sub_18040B350 @ 0x18040B350 (sub_18040B350.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042106C(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned int i; // esi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 112);
  result = 0LL;
  if ( v2 )
  {
    v7 = 0;
    result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, &v7);
    for ( i = 0; (int)result >= 0 && i < v7; ++i )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 112) + 48LL))(
                 *(_QWORD *)(a1 + 112),
                 i,
                 &v8);
      if ( (int)result >= 0 )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, v8);
    }
  }
  return result;
}
