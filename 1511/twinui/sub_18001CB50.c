/*
 * XREFs of sub_18001CB50 @ 0x18001CB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001CD20 @ 0x18001CD20 (sub_18001CD20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CB50(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD); // rdi

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 24LL);
    if ( v5 == sub_18001CD20 )
      sub_18001CD20(*(_QWORD *)(a1 + 16));
    else
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, __int64))v5)(*(_QWORD *)(a1 + 16), a2, a3, a4);
  }
  return 0LL;
}
