/*
 * XREFs of sub_18039FBB0 @ 0x18039FBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 */

__int64 __fastcall sub_18039FBB0(__int64 a1, int a2, DirectUI::Element *a3)
{
  signed int v3; // edx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2 - 1;
  if ( (unsigned int)v3 <= 3 )
  {
    sub_1802D5634(a1 + 24 * (v3 + 2LL), *(_DWORD *)(a1 + 24 * (v3 + 2LL)) & 0xFFFFFFF, (__int64)a3);
    v7 = 0LL;
    sub_180008184(&v7);
    (*(void (__fastcall **)(DirectUI::Element *, __int64 *, __int64 *))(*(_QWORD *)a3 + 200LL))(
      a3,
      &qword_1806C1238,
      &v7);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    SetGadgetFlags(DisplayNode, 0LL, 16640LL);
    DirectUI::Element::SetSelected(a3, 0);
    sub_180008184(&v7);
  }
  return 0LL;
}
