/*
 * XREFs of ?HitTest@LightDismissElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180016510
 * Callers:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 * Callees:
 *     ?HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180015380 (-HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA?AVElementMapping@@XZ @ 0x1800A1790 (-GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA-AVElementMapping@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall LightDismissElement::HitTest(LightDismissElement *this, struct tagPOINT *a2)
{
  CMultitaskingViewFrameElement *v3; // rbx
  __int64 (__fastcall *v4)(__int64, char *); // rax
  __int64 v5; // rcx
  int *CoordinateMapping; // rax
  int v7; // edx
  int v8; // eax
  bool (__fastcall *v9)(CMultitaskingViewFrameElement *, const struct tagPOINT *); // rax
  struct tagPOINT v11; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 26);
  v4 = *(__int64 (__fastcall **)(__int64, char *))(**((_QWORD **)this + 9) + 120LL);
  v5 = *((_QWORD *)this + 9);
  if ( (char *)v4 == (char *)CMultitaskingViewElementBase::GetCoordinateMapping )
    CoordinateMapping = (int *)CMultitaskingViewElementBase::GetCoordinateMapping(v5, &v12);
  else
    CoordinateMapping = (int *)v4(v5, &v12);
  v11 = *a2;
  v7 = CoordinateMapping[1];
  v8 = *CoordinateMapping;
  v11.y -= v7;
  v11.x -= v8;
  v9 = *(bool (__fastcall **)(CMultitaskingViewFrameElement *, const struct tagPOINT *))(*(_QWORD *)v3 + 24LL);
  if ( v9 == CMultitaskingViewFrameElement::HitTestForLightDismiss )
    return CMultitaskingViewFrameElement::HitTestForLightDismiss(v3, &v11);
  else
    return v9(v3, &v11);
}
