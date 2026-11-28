/*
 * XREFs of sub_18052A860 @ 0x18052A860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052A860(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 32));
  else
    return 2147500037LL;
}
