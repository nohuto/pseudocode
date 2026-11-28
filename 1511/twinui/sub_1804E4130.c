/*
 * XREFs of sub_1804E4130 @ 0x1804E4130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E4130(__int64 a1)
{
  unsigned int v1; // ebp

  v1 = *(_DWORD *)(a1 + 128);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 104LL))(*(_QWORD *)(a1 + 120), v1);
    *(_DWORD *)(a1 + 128) = 0;
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 120));
  return 0LL;
}
