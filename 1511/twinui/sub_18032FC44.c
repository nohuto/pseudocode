/*
 * XREFs of sub_18032FC44 @ 0x18032FC44
 * Callers:
 *     sub_180341A6C @ 0x180341A6C (sub_180341A6C.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180330D08 @ 0x180330D08 (sub_180330D08.c)
 *     sub_18033291C @ 0x18033291C (sub_18033291C.c)
 */

void __fastcall sub_18032FC44(__int64 a1)
{
  __int64 v2; // rdx
  DirectUI::Element *v3; // rax
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v5[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v5);
  sub_18033291C(a1);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 328) + 368LL))(
         *(_QWORD *)(a1 + 328),
         *(_QWORD *)(a1 + 240),
         &v6) >= 0
    && v6 )
  {
    LOBYTE(v2) = 1;
    sub_180330D08(a1, v2);
    v3 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1);
    DirectUI::Element::SetVisible(v3, 1);
  }
  if ( v5[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v5[0]);
}
