/*
 * XREFs of sub_18032AEEC @ 0x18032AEEC
 * Callers:
 *     sub_180329470 @ 0x180329470 (sub_180329470.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 */

char __fastcall sub_18032AEEC(DirectUI::Element *a1)
{
  char v1; // bl
  struct DirectUI::Element *v2; // rax
  __int64 Children; // rax
  __int64 v4; // rdi
  __int64 v5; // rdi
  DirectUI::Value *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0LL;
  v2 = sub_18032AC44(a1);
  Children = DirectUI::Element::GetChildren(v2, &v7);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v4 = *(_QWORD *)(Children + 8);
    else
      v4 = Children + 8;
    v5 = *(_QWORD *)(v4 + 8LL * ((*(_DWORD *)Children & 0xFFFFFFFu) - 1));
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 272LL))(v5);
  }
  sub_18021A9A4(&v7);
  return v1;
}
