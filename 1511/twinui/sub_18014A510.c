/*
 * XREFs of sub_18014A510 @ 0x18014A510
 * Callers:
 *     sub_1800D95C8 @ 0x1800D95C8 (sub_1800D95C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18014A510(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdi

  result = 0LL;
  if ( *(_DWORD *)*a1
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, *a1), (int)result >= 0) )
  {
    if ( !*(_DWORD *)a1[1] )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, a1[1]);
    if ( (int)result >= 0 )
    {
      if ( !*(_DWORD *)a1[2] )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 72LL))(a2, a1[2]);
      if ( (int)result >= 0 )
      {
        v5 = (_DWORD *)a1[3];
        if ( !*v5 )
          return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 168LL))(a2, v5);
      }
    }
  }
  return result;
}
