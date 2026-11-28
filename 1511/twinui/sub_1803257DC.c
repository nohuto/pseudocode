/*
 * XREFs of sub_1803257DC @ 0x1803257DC
 * Callers:
 *     sub_180325614 @ 0x180325614 (sub_180325614.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1803257DC(__int64 a1, int *a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v3 = *a2;
  v7 = 0LL;
  LODWORD(v8) = v3;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(***(_QWORD ***)a1 + 88LL) + 40LL))(*(_QWORD *)(***(_QWORD ***)a1 + 88LL));
  sub_1802EE768(v4 + 216, (__int64)&v8, &v7);
  if ( v7 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v7);
    InvalidateGadget(DisplayNode);
  }
  return 1LL;
}
