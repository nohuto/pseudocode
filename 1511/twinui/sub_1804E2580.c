/*
 * XREFs of sub_1804E2580 @ 0x1804E2580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E2580(__int64 a1)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebp

  v1 = *(_DWORD *)(a1 + 128);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 104LL))(*(_QWORD *)(a1 + 112), v1);
    *(_DWORD *)(a1 + 128) = 0;
  }
  v3 = *(_DWORD *)(a1 + 132);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 80LL))(*(_QWORD *)(a1 + 120), v3);
    *(_DWORD *)(a1 + 132) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 112));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  return 0LL;
}
