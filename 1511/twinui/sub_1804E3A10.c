/*
 * XREFs of sub_1804E3A10 @ 0x1804E3A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E3A10(__int64 a1)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebp
  unsigned int v4; // ebp

  v1 = *(_DWORD *)(a1 + 192);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 104LL))(*(_QWORD *)(a1 + 144), v1);
    *(_DWORD *)(a1 + 192) = 0;
  }
  v3 = *(_DWORD *)(a1 + 196);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 104LL))(*(_QWORD *)(a1 + 144), v3);
    *(_DWORD *)(a1 + 196) = 0;
  }
  v4 = *(_DWORD *)(a1 + 200);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 80LL))(*(_QWORD *)(a1 + 152), v4);
    *(_DWORD *)(a1 + 200) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 160));
  sub_1800CA7D0((__int64 *)(a1 + 152));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 144));
  sub_1800CE624((__int64 *)(a1 + 120));
  sub_1800CE624((__int64 *)(a1 + 136));
  sub_1800CA7D0((__int64 *)(a1 + 112));
  return 0LL;
}
