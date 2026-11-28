/*
 * XREFs of sub_1802EB410 @ 0x1802EB410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 */

__int64 __fastcall sub_1802EB410(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // r8

  result = 0LL;
  *(_BYTE *)(a1 + 100) = a2;
  if ( !a2 )
  {
    if ( *(_BYTE *)(a1 + 101) )
    {
      v4 = *(_QWORD *)(a1 + 40);
      *(_BYTE *)(a1 + 101) = 0;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
      return sub_1802EBF14(a1, v5, v6);
    }
  }
  return result;
}
