/*
 * XREFs of sub_180313090 @ 0x180313090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 */

__int64 __fastcall sub_180313090(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax

  v2 = a1 - 8;
  if ( !sub_180317AD0(a1 - 8) )
    return 2147500037LL;
  v4 = sub_180317AD0(v2);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v4 + 192) + 80LL))(v4 + 192, a2);
}
