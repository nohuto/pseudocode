/*
 * XREFs of ?PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800124D0
 * Callers:
 *     ?PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800124D0 (-PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800153D0 (-PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800124D0 (-PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800127D0 (-PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180012810 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180015440 (-PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::PointerHover(
        CMultitaskingViewElementBase **this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  char v3; // di
  void (__fastcall *v5)(CMultitaskingViewElementBase *__hidden, const struct MultitaskingViewPointerInputArgs *); // rax
  CMultitaskingViewElementBase *v6; // rsi
  const struct MultitaskingViewPointerInputArgs *v7; // rdx
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v5 = (void (__fastcall *)(CMultitaskingViewElementBase *__hidden, const struct MultitaskingViewPointerInputArgs *))*((_QWORD *)*this + 25);
  if ( v5 == CMultitaskingViewElementBase::PointerMove )
  {
    CMultitaskingViewElementBase::PointerMove((CMultitaskingViewElementBase *)this, a2);
  }
  else if ( v5 == CMultitaskingViewFrameElement::PointerMove )
  {
    CMultitaskingViewFrameElement::PointerMove((CMultitaskingViewFrameElement *)this, a2);
  }
  else
  {
    ((void (__fastcall *)(CMultitaskingViewElementBase **))v5)(this);
  }
  if ( !*((_DWORD *)this + 23) )
  {
    v3 = (*((__int64 (__fastcall **)(CMultitaskingViewElementBase **, const struct MultitaskingViewPointerInputArgs *))*this
          + 68))(
           this,
           a2);
    if ( !v3 )
    {
      v6 = this[16];
      if ( v6 )
      {
        v7 = (const struct MultitaskingViewPointerInputArgs *)CMultitaskingViewElementBase::_MapArgumentsToChild(
                                                                this,
                                                                v10,
                                                                a2);
        if ( *(bool (__fastcall **)(CMultitaskingViewElementBase *__hidden, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v6 + 224LL) == CMultitaskingViewElementBase::PointerHover )
          return CMultitaskingViewElementBase::PointerHover(v6, v7);
        else
          return (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v6 + 224LL))(
                   v6,
                   v7);
      }
    }
  }
  return v3;
}
