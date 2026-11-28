/*
 * XREFs of ?_OnMouseHover@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1800155B8
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800153D0 (-PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseHover(CMultitaskingViewFrame *this, const struct Geometry::CPoint *a2)
{
  CMultitaskingViewFrameElement *v3; // rcx
  __int64 v4; // rax
  char (__fastcall *v5)(CMultitaskingViewFrameElement *, const struct MultitaskingViewPointerInputArgs *); // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]
  int v9; // [rsp+30h] [rbp-18h]

  v3 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 313);
  if ( v3 )
  {
    v4 = *(_QWORD *)a2;
    v7 = 0;
    v8 = 0;
    v6 = v4;
    v9 = 4;
    v5 = *(char (__fastcall **)(CMultitaskingViewFrameElement *, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v3 + 224LL);
    if ( v5 == CMultitaskingViewFrameElement::PointerHover )
      CMultitaskingViewFrameElement::PointerHover(v3, (const struct MultitaskingViewPointerInputArgs *)&v6);
    else
      v5(v3, (const struct MultitaskingViewPointerInputArgs *)&v6);
  }
  *((_BYTE *)this + 2553) = 0;
}
