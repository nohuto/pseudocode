/*
 * XREFs of ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___ @ 0x18032EFF0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18033021C (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239__&___ptr64_void_____ptr64_&___ptr64_ @ 0x18032F384 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a612423.c)
 */

__int64 __fastcall ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___(
        CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> callback,
        CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> *a2,
        ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > *a3)
{
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > > *ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64; // rax
  IMalloc *v6; // r8
  HRESULT v7; // esi
  ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > *ptr; // rbx
  WeakReference::CWeakReference<CVirtualDesktopItemElement>_vtbl *v9; // rdx
  void **v10; // rax
  ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > *v11; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > > v14; // [rsp+50h] [rbp+18h] BYREF
  void *pvListenerID; // [rsp+58h] [rbp+20h] BYREF

  v14.ptr_ = a3;
  pvListenerID = 0LL;
  ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64 = Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64_(&v14, a2, &pvListenerID);
  v7 = 0;
  ptr = ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64->ptr_;
  ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64->ptr_ = 0LL;
  v9 = *(WeakReference::CWeakReference<CVirtualDesktopItemElement>_vtbl **)&callback.spWeakRefThis.ptr_[1].gap8;
  if ( v9 != callback.spWeakRefThis.ptr_[2].__vftable
    || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&callback.spWeakRefThis.ptr_[1],
               (unsigned __int64)&v9->QueryInterface + 1,
               v6),
        v7 >= 0) )
  {
    v10 = (void **)(&callback.spWeakRefThis.ptr_[1].QueryInterface + (*(_QWORD *)&callback.spWeakRefThis.ptr_[1].gap8)++);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != &pvListenerID )
      {
        *v10 = ptr;
        ptr = 0LL;
      }
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  v11 = v14.ptr_;
  if ( v14.ptr_ )
  {
    v14.ptr_ = 0LL;
    v11->Release(v11);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x4Cu, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a2);
  return (unsigned int)v7;
}
