/*
 * XREFs of sub_1802C9AC0 @ 0x1802C9AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONGLONG __fastcall sub_1802C9AC0(__int64 a1)
{
  unsigned int *v1; // rsi
  ULONGLONG result; // rax
  __int64 v3; // r8

  v1 = *(unsigned int **)(a1 + 8);
  result = GetTickCount64() - v1[30];
  if ( result > 0x32 )
  {
    LOBYTE(v3) = 1;
    return (*(__int64 (__fastcall **)(unsigned int *, unsigned int *, __int64))(*(_QWORD *)v1 + 168LL))(v1, v1 + 15, v3);
  }
  return result;
}
