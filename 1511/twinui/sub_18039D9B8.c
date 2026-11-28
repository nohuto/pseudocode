/*
 * XREFs of sub_18039D9B8 @ 0x18039D9B8
 * Callers:
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 */

void __fastcall sub_18039D9B8(_DWORD *a1, __int64 a2)
{
  int v2; // eax
  _QWORD *v3; // rdi
  DirectUI::Element *v6; // rax
  struct HGADGET__ *DisplayNode; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = a1 + 202;
  if ( v2 == a1[208] )
  {
    sub_1803A97C8(v3);
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    AdjustClipInsideRef(DisplayNode, 0LL);
    *(_BYTE *)(a2 + 16) = 1;
    memset(v8, 0, 0x20uLL);
    v8[1] = off_18075D790;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v8, 1, 0);
  }
  else if ( v2 == a1[197] )
  {
    a1[197] = 0;
  }
}
