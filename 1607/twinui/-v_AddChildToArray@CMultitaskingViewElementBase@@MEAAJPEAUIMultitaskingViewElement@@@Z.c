/*
 * XREFs of ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A04B0
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIScrollButtonContainer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$Interface_ea_18026D2F0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180270930 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIM_ea_180270930.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::v_AddChildToArray(
        CMultitaskingViewElementBase *this,
        struct IMultitaskingViewElement *a2)
{
  struct IMultitaskingViewElement *v2; // rbx
  void (__fastcall *v4)(struct IMultitaskingViewElement *); // rax
  __int64 v5; // rsi
  int v6; // ebp
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  char *v9; // rax
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = *(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 8LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a2);
    }
    else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a2);
    }
    else
    {
      v4(a2);
    }
  }
  v5 = *((_QWORD *)this + 2);
  v6 = 0;
  if ( v5 )
    v7 = v5 + 1;
  else
    v7 = 1LL;
  if ( v7 <= *((_QWORD *)this + 4)
    || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
               (char *)this + 8,
               v7),
        v6 >= 0) )
  {
    v8 = *((_QWORD *)this + 2);
    if ( v8 )
      memmove((void *)(*((_QWORD *)this + 1) + 8LL), *((const void **)this + 1), 8 * v8);
    *((_QWORD *)this + 2) = v7;
    v9 = (char *)*((_QWORD *)this + 1);
    if ( v9 )
    {
      *(_QWORD *)v9 = 0LL;
      if ( v9 != &v11 )
      {
        *(_QWORD *)v9 = v2;
        v2 = 0LL;
      }
    }
  }
  if ( v2 )
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v6;
}
