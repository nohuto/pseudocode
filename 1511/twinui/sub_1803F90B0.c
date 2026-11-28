/*
 * XREFs of sub_1803F90B0 @ 0x1803F90B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F90B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi

  *a3 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)v3 + 48LL))(*(_QWORD *)(a1 + 16), a2, a3);
  else
    return 2147500037LL;
}
