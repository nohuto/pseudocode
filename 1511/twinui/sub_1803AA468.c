/*
 * XREFs of sub_1803AA468 @ 0x1803AA468
 * Callers:
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A9498 @ 0x1803A9498 (sub_1803A9498.c)
 *     sub_1803A9E00 @ 0x1803A9E00 (sub_1803A9E00.c)
 *     sub_18057D62C @ 0x18057D62C (sub_18057D62C.c)
 */

__int64 __fastcall sub_1803AA468(_QWORD *a1)
{
  int v1; // eax
  int v2; // ebp
  int v3; // r15d
  int v5; // esi
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  int v8; // esi
  DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rdx
  int v12; // esi
  DirectUI::Element *v13; // rax
  __int64 v14; // rax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-28h]
  unsigned int v18[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_DWORD *)a1 + 2);
  v2 = 0;
  v3 = 0;
  if ( v1 >= 0 )
  {
    if ( v1 <= 1 )
    {
      v8 = *((_DWORD *)a1 + 3);
      v9 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      v2 = sub_1803A9E00(a1, v9, v8);
    }
    else if ( v1 <= 3 )
    {
      v5 = *((_DWORD *)a1 + 3);
      v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      v2 = sub_1803A9E00(a1, v6, v5);
      v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      v3 = DirectUI::Element::GetHeight(v7) + v2 - 1;
    }
  }
  v10 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  v18[0] = 0;
  v17 = v10;
  DirectUI::Element::StartDefer(v10, v18);
  v11 = (DirectUI::Element *)a1[2];
  v12 = 0;
  if ( v11 )
  {
    v12 = sub_1803A9498(a1, v11);
    if ( v12 < 0 )
      goto LABEL_12;
    sub_18057D62C(a1[2]);
    DirectUI::Element::SetY((DirectUI::Element *)a1[2], v3);
  }
  if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) )
  {
    v13 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
    v12 = sub_1803A9498(a1, v13);
    if ( v12 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      sub_18057D62C(v14);
      v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      DirectUI::Element::SetY(v15, v2);
    }
  }
LABEL_12:
  if ( v18[0] )
    DirectUI::Element::EndDefer(v17, v18[0]);
  return (unsigned int)v12;
}
