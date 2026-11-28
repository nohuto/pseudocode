/*
 * XREFs of sub_1804E454C @ 0x1804E454C
 * Callers:
 *     sub_1800E8F90 @ 0x1800E8F90 (sub_1800E8F90.c)
 *     sub_1800E9230 @ 0x1800E9230 (sub_1800E9230.c)
 *     sub_1804E5150 @ 0x1804E5150 (sub_1804E5150.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E89B4 @ 0x1800E89B4 (sub_1800E89B4.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E454C(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebp
  unsigned int v4; // ebp
  unsigned int v5; // ebp
  unsigned int v6; // ebp

  sub_1800E89B4(a1, 1);
  v2 = *(_QWORD *)(a1 + 536);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 536));
    sub_1800CE624((__int64 *)(a1 + 536));
  }
  v3 = *(_DWORD *)(a1 + 556);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 520) + 32LL))(*(_QWORD *)(a1 + 520), v3);
    *(_DWORD *)(a1 + 556) = 0;
  }
  sub_1800CE624((__int64 *)(a1 + 520));
  v4 = *(_DWORD *)(a1 + 552);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 512) + 80LL))(*(_QWORD *)(a1 + 512), v4);
    *(_DWORD *)(a1 + 552) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 512));
  v5 = *(_DWORD *)(a1 + 548);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 504) + 104LL))(*(_QWORD *)(a1 + 504), v5);
    *(_DWORD *)(a1 + 548) = 0;
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 504));
  v6 = *(_DWORD *)(a1 + 544);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 496) + 32LL))(*(_QWORD *)(a1 + 496), v6);
    *(_DWORD *)(a1 + 544) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 496));
  sub_1800CA7D0((__int64 *)(a1 + 488));
  return sub_1800CA7D0((__int64 *)(a1 + 480));
}
