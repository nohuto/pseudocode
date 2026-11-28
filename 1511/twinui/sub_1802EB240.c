/*
 * XREFs of sub_1802EB240 @ 0x1802EB240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EB240(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v3; // si
  __int64 v5; // r14

  result = 0LL;
  v3 = a2;
  if ( (_BYTE)a2 != *(_BYTE *)(a1 + 108) )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 88LL))(*(_QWORD *)(a1 + 56), a2);
      if ( (int)result >= 0 )
        *(_BYTE *)(a1 + 108) = v3;
    }
  }
  return result;
}
