/*
 * XREFs of sub_18046E280 @ 0x18046E280
 * Callers:
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FBE0 @ 0x18016FBE0 (sub_18016FBE0.c)
 *     sub_180468CCC @ 0x180468CCC (sub_180468CCC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18046E280(__int64 a1)
{
  DirectUI::TouchEditBase *v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(DirectUI::TouchEditBase **)(a1 + 400);
  if ( v2 )
  {
    if ( DirectUI::TouchEditBase::GetIMEComposing(v2) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 384LL))(*(_QWORD *)(a1 + 400));
    sub_180468CCC(a1 + 8, &v3);
    if ( v3 )
      sub_18016FBE0();
    sub_180008184(&v3);
  }
}
