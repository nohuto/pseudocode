/*
 * XREFs of sub_1804E0FA8 @ 0x1804E0FA8
 * Callers:
 *     sub_1804E0DA0 @ 0x1804E0DA0 (sub_1804E0DA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_1804D963C @ 0x1804D963C (sub_1804D963C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804E0FA8(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+18h] BYREF
  struct DirectUI::Element *v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = sub_180548304((unsigned int)&stru_18075DAA0, (unsigned int)L"SharableItemList", 0, 0, (__int64)&v7, (__int64)&v8);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), &v6);
    if ( v2 >= 0 )
    {
      do
      {
        if ( v3 >= v6 )
          break;
        v4 = sub_1804D963C(v3++, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), v8);
        v2 = v4;
      }
      while ( v4 >= 0 );
      if ( v2 >= 0 )
        sub_1804695BC(a1 + 64, (__int64)v8, a1 + 16);
    }
    DirectUI::Element::EndDefer(v8, v7);
  }
  return (unsigned int)v2;
}
