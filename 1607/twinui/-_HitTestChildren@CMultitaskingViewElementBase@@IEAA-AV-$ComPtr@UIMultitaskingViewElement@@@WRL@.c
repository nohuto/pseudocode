/*
 * XREFs of ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8
 * Callers:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180023B90 (-HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1800446E0 (-HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042D890 (-DragOver@CMultitaskingViewElementBase@@UEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskin.c)
 *     ?GetElementFromPoint@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x18042DBD0 (-GetElementFromPoint@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@W.c)
 *     ?HitTest@CVirtualDesktopBarElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180431180 (-HitTest@CVirtualDesktopBarElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18043A720 (-HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?HitTest@CMultitaskingViewElementBase@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1800127C0 (-HitTest@CMultitaskingViewElementBase@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@LightDismissElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180016510 (-HitTest@LightDismissElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180023B90 (-HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1800446E0 (-HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA?AVElementMapping@@XZ @ 0x1800A1790 (-GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA-AVElementMapping@@XZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CMultitaskingViewElementBase::_HitTestChildren(_QWORD *a1, _QWORD *a2, struct tagPOINT *a3)
{
  __int64 (__fastcall *v6)(_QWORD *, char *); // rax
  __int64 CoordinateMapping; // rax
  _DWORD *v8; // rdx
  struct tagPOINT v9; // rax
  LightDismissElement **v10; // rbx
  int v11; // ecx
  __int64 v12; // rax
  LightDismissElement **v13; // rdi
  LightDismissElement *v14; // rcx
  bool (__fastcall *v15)(CMultitaskingViewElementBase *, const struct tagPOINT *); // rax
  bool v16; // al
  struct tagPOINT v18; // [rsp+40h] [rbp+20h] BYREF
  char v19; // [rsp+48h] [rbp+28h] BYREF

  *a2 = 0LL;
  if ( a1[2] )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD *, char *))(*a1 + 120LL);
    if ( (char *)v6 == (char *)CMultitaskingViewElementBase::GetCoordinateMapping )
      CoordinateMapping = CMultitaskingViewElementBase::GetCoordinateMapping(a1, &v19);
    else
      CoordinateMapping = v6(a1, &v19);
    v8 = (_DWORD *)CoordinateMapping;
    v9 = *a3;
    v10 = (LightDismissElement **)a1[1];
    v18 = v9;
    v11 = v8[1];
    v18.x = *v8 + v9.x;
    v12 = a1[2];
    v18.y += v11;
    v13 = &v10[v12];
    while ( v10 != v13 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(LightDismissElement *))(*(_QWORD *)*v10 + 152LL))(*v10) )
      {
        v14 = *v10;
        v15 = *(bool (__fastcall **)(CMultitaskingViewElementBase *, const struct tagPOINT *))(*(_QWORD *)*v10 + 112LL);
        if ( (char *)v15 == (char *)LightDismissElement::HitTest )
        {
          v16 = LightDismissElement::HitTest(v14, (const struct Geometry::CPoint *)&v18);
        }
        else if ( (char *)v15 == (char *)CScrollViewer::HitTest )
        {
          v16 = CScrollViewer::HitTest(v14, (const struct Geometry::CPoint *)&v18);
        }
        else if ( (char *)v15 == (char *)CScrollButtonContainer::HitTest )
        {
          v16 = CScrollButtonContainer::HitTest(v14, (const struct Geometry::CPoint *)&v18);
        }
        else
        {
          v16 = v15 == CMultitaskingViewElementBase::HitTest
              ? CMultitaskingViewElementBase::HitTest(v14, &v18)
              : v15(v14, &v18);
        }
        if ( v16 )
        {
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, v10);
          return a2;
        }
      }
      ++v10;
    }
  }
  return a2;
}
