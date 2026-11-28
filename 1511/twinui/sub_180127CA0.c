/*
 * XREFs of sub_180127CA0 @ 0x180127CA0
 * Callers:
 *     sub_1801279D0 @ 0x1801279D0 (sub_1801279D0.c)
 *     sub_180127BD0 @ 0x180127BD0 (sub_180127BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180127CA0(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rsi

  v1 = a1[4];
  if ( v1 )
  {
    a1[4] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v4 = a1[2];
  if ( v4 )
  {
    a1[2] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = a1[1];
  if ( v5 )
  {
    a1[1] = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
