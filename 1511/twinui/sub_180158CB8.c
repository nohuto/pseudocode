/*
 * XREFs of sub_180158CB8 @ 0x180158CB8
 * Callers:
 *     sub_1803258C0 @ 0x1803258C0 (sub_1803258C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180158CB8(__int64 a1, __int64 a2, DirectUI::Element *a3)
{
  unsigned __int8 (__fastcall ***v4)(_QWORD); // rdi
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int8 (__fastcall ***v7)(_QWORD); // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( a3
    && (*(int (__fastcall **)(DirectUI::Element *, __int64 *, unsigned __int8 (__fastcall ****)(_QWORD)))(*(_QWORD *)a3 + 200LL))(
         a3,
         &qword_1806B8430,
         &v7) >= 0 )
  {
    v4 = v7;
  }
  else
  {
    v4 = 0LL;
    v7 = 0LL;
  }
  if ( v4 && !(**v4)(v4) )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    InvalidateGadget(DisplayNode);
  }
  return 1LL;
}
