/*
 * XREFs of sub_18032AE6C @ 0x18032AE6C
 * Callers:
 *     sub_180329470 @ 0x180329470 (sub_180329470.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 */

char __fastcall sub_18032AE6C(DirectUI::Element *a1)
{
  char v1; // bl
  struct DirectUI::Element *v2; // rax
  __int64 Children; // rax
  _QWORD *v4; // rdi
  DirectUI::Value *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0LL;
  v2 = sub_18032AC44(a1);
  Children = DirectUI::Element::GetChildren(v2, &v6);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v4 = *(_QWORD **)(Children + 8);
    else
      v4 = (_QWORD *)(Children + 8);
    v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 272LL))(*v4);
  }
  sub_18021A9A4(&v6);
  return v1;
}
