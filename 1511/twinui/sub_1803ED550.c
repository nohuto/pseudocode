/*
 * XREFs of sub_1803ED550 @ 0x1803ED550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180029ED0 @ 0x180029ED0 (sub_180029ED0.c)
 *     sub_1801162F4 @ 0x1801162F4 (sub_1801162F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803ED550(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rbx

  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL);
  if ( dword_18075F278 == 1 )
  {
    if ( !*(_BYTE *)v4(a2) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
      return sub_1801162F4(a1 - 96);
    }
    return sub_180029ED0(a1 - 96, 0LL);
  }
  if ( *(_BYTE *)v4(a2) )
    return sub_180029ED0(a1 - 96, 0LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
}
