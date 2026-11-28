/*
 * XREFs of sub_180446250 @ 0x180446250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180446250(__int64 a1)
{
  _BYTE *v1; // rdi
  __int64 result; // rax

  v1 = *(_BYTE **)(a1 + 48);
  if ( v1[8] )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 48));
  if ( (int)result >= 0 )
    v1[8] = 1;
  return result;
}
