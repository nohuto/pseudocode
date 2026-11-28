/*
 * XREFs of sub_180106384 @ 0x180106384
 * Callers:
 *     sub_1801062E0 @ 0x1801062E0 (sub_1801062E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801062F0 @ 0x1801062F0 (sub_1801062F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106384(__int64 a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  __int64 (__fastcall *v7)(__int64); // rsi
  __int64 (__fastcall *v9)(__int64); // rbx

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( sub_180095C50(a2, &stru_1805F0D00) )
    {
      *v6 = a1;
    }
    else
    {
      if ( !sub_180095C50(v5, &stru_18060B0F0) )
        return (unsigned int)-2147467262;
      *v6 = a1 + 8;
    }
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v6 + 8LL);
    if ( v7 == sub_1801062F0 )
      sub_1801062F0(*v6);
    else
      v7(*v6);
    return v3;
  }
  *a3 = a1;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( v9 == sub_1801062F0 )
    sub_1801062F0(a1);
  else
    ((void (__fastcall *)(__int64, _DWORD *, __int64 *, _DWORD *))v9)(a1, a2, a3, a2);
  return 0LL;
}
