/*
 * XREFs of sub_180219D50 @ 0x180219D50
 * Callers:
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180219D50(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 240);
  result = 2147500037LL;
  *a2 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0LL;
  }
  return result;
}
