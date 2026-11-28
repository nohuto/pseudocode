/*
 * XREFs of sub_180460B04 @ 0x180460B04
 * Callers:
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180460B04(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // ebx
  BOOL v7; // ebp
  DirectUI::Element *v9; // [rsp+28h] [rbp-20h]
  unsigned int v10[6]; // [rsp+30h] [rbp-18h] BYREF

  v9 = *(DirectUI::Element **)(a1 + 560);
  v10[0] = 0;
  DirectUI::Element::StartDefer(v9, v10);
  LOBYTE(v4) = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 736) + 80LL))(*(_QWORD *)(a1 + 736), v4);
  if ( v6 >= 0 )
  {
    v7 = a2 && !*(_BYTE *)(a1 + 1134);
    LOBYTE(v5) = a2;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL))(**(_QWORD **)(a1 + 776) + 24LL))(
           *(_QWORD *)(a1 + 776),
           v5,
           v7);
  }
  *(_BYTE *)(a1 + 1134) = 0;
  if ( v10[0] )
  {
    DirectUI::Element::EndDefer(v9, v10[0]);
    v10[0] = 0;
  }
  return (unsigned int)v6;
}
