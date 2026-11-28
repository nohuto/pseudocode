/*
 * XREFs of sub_18039DAE8 @ 0x18039DAE8
 * Callers:
 *     sub_18039CD60 @ 0x18039CD60 (sub_18039CD60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18039CCF0 @ 0x18039CCF0 (sub_18039CCF0.c)
 */

bool __fastcall sub_18039DAE8(__int64 a1, int *a2)
{
  bool v2; // bl
  DirectUI::Element *v5; // rcx
  LONG cx; // ebx
  int v7; // eax
  int v8; // ecx
  LONG v9; // edx
  __int64 v10; // rdi
  int v12; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Value *v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 832) && sub_18039CCF0((_QWORD *)(a1 + 528)) )
  {
    v5 = *(DirectUI::Element **)(a1 + 424);
    v13 = 0LL;
    cx = DirectUI::Element::GetExtent(v5, &v13)->cx;
    v7 = DirectUI::Element::GetX(*(DirectUI::Element **)(a1 + 424));
    v8 = 0;
    v9 = 0;
    if ( *a2 < v7 + cx && a2[2] > v7 )
    {
      v8 = v7;
      v9 = v7 + cx;
      if ( *a2 > v7 )
        v8 = *a2;
      if ( a2[2] < v7 + cx )
        v9 = a2[2];
    }
    if ( MulDiv(100, v9 - v8, cx) <= 25 )
    {
      v10 = *(_QWORD *)(a1 + 736);
      v2 = 0;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 176LL))(v10, &v12);
        v2 = v12 == 0;
      }
    }
    else
    {
      v2 = 1;
    }
    sub_18021A9A4(&v13);
  }
  return v2;
}
