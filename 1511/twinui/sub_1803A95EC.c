/*
 * XREFs of sub_1803A95EC @ 0x1803A95EC
 * Callers:
 *     sub_1803A8EF0 @ 0x1803A8EF0 (sub_1803A8EF0.c)
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18039A1D0 @ 0x18039A1D0 (sub_18039A1D0.c)
 */

__int64 __fastcall sub_1803A95EC(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 Children; // r15
  int v5; // esi
  __int64 v6; // rbp
  __int64 v7; // rcx
  DirectUI::Element *v8; // r14
  DirectUI::Value *v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *a1;
  v10 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  Children = DirectUI::Element::GetChildren(v3, &v10);
  if ( Children )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
        break;
      v7 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
      v8 = (DirectUI::Element *)sub_18039A1D0(*(_QWORD *)(v7 + 8 * v6));
      if ( v8
        && v8 != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1)
        && v8 != (DirectUI::Element *)a1[2] )
      {
        v5 = DirectUI::Element::Destroy(v8, 0);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 >= 0 );
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18021A9A4(&v10);
  return (unsigned int)v5;
}
