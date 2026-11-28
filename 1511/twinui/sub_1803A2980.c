/*
 * XREFs of sub_1803A2980 @ 0x1803A2980
 * Callers:
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 *     sub_1803A0F44 @ 0x1803A0F44 (sub_1803A0F44.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

__int64 __fastcall sub_1803A2980(DirectUI::Element *a1, __int64 a2, unsigned int *a3)
{
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = sub_18057D5F4(a1, *a3, a3[1]);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
    if ( v5 >= 0 )
    {
      v6 = sub_180398488(v10, *((_DWORD *)a1 + 114), 0);
      DirectUI::Element::SetPadding(a1, v6, v6, v6, v6);
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
      if ( v5 >= 0 )
      {
        v7 = *((_DWORD *)a1 + 112);
        if ( v9 != v7 )
        {
          sub_1803A0F44(a1, v7 == 1, v9 == 1);
          *((_DWORD *)a1 + 112) = v9;
        }
      }
    }
  }
  return (unsigned int)v5;
}
