/*
 * XREFs of sub_1802DE360 @ 0x1802DE360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DE360(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 136);
  if ( !v2 )
    return 2147500037LL;
  LOBYTE(a2) = (_DWORD)a2 != 0;
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 224LL))(*(_QWORD *)(a1 + 136), a2);
}
