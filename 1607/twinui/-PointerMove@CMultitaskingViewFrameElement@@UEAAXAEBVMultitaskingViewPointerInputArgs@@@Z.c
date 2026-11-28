/*
 * XREFs of ?PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180015440
 * Callers:
 *     ?PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800124D0 (-PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?_OnMouseMove@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180015624 (-_OnMouseMove@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1800127D0 (-PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::PointerMove(
        CMultitaskingViewFrameElement *this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  __int64 v2; // rbx
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 69);
  if ( v2 )
  {
    v11 = *((_QWORD *)this + 69);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    (*(void (__fastcall **)(__int64, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v2 + 40LL))(v2, a2);
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    return;
  }
  CMultitaskingViewElementBase::PointerMove(this, a2);
  v5 = (__int64 *)((char *)this + 560);
  if ( !*((_QWORD *)this + 70) )
    return;
  v2 = 0LL;
  if ( &v11 != v5 )
  {
    v2 = *v5;
    *v5 = 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v2 + 24LL))(
         v2,
         *((unsigned int *)this + 23),
         a2);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 69);
    v8 = v2;
    v2 = 0LL;
    *((_QWORD *)this + 69) = v8;
    if ( !v7 )
      return;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15B,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v6,
      v9);
  }
  if ( v2 )
    goto LABEL_12;
}
