/*
 * XREFs of sub_1802B3DB0 @ 0x1802B3DB0
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_1802B3DB0(__int64 a1, __int64 a2)
{
  __int64 Children; // rax
  _QWORD *v3; // rdi
  DirectUI::Value *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Children = DirectUI::Element::GetChildren(a2, &v4);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v3 = *(_QWORD **)(Children + 8);
    else
      v3 = (_QWORD *)(Children + 8);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
  }
  sub_18021A9A4(&v4);
}
