/*
 * XREFs of sub_18046097C @ 0x18046097C
 * Callers:
 *     sub_18045FABC @ 0x18045FABC (sub_18045FABC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046097C(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // rdi

  if ( a2 )
  {
    if ( ++*(_DWORD *)(a1 + 1244) == 1 )
    {
      v2 = *(_QWORD *)(a1 + 736);
      *(_DWORD *)(a1 + 1236) = 1;
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 120LL))(v2, 1LL);
    }
  }
  else if ( (*(_DWORD *)(a1 + 1244))-- == 1 )
  {
    v5 = *(_QWORD *)(a1 + 736);
    *(_DWORD *)(a1 + 1236) = 0;
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 120LL))(v5, 0LL);
  }
  return result;
}
