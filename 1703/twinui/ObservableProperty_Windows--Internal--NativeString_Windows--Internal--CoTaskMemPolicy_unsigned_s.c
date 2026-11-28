/*
 * XREFs of ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___ @ 0x18031F8D0
 * Callers:
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x1803203D4 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D2988 (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb__&___ptr64_void_____ptr64_&___ptr64_ @ 0x18031F9D0 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58b.c)
 *     ?_HasListenerID@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@AEAA_NPEAX@Z @ 0x180320380 (-_HasListenerID@-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 */

__int64 __fastcall ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___(
        ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *callback,
        SwitchItemFilteredCollection::_RegisterItemForTitleChanges::__l4::<lambda_f388ba99653cfb86d5d2a92c071f58bb> *pvListenerID,
        void *a3)
{
  HRESULT v5; // edi
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > > *ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64; // rax
  IMalloc *v8; // r8
  IObservableItem_vtbl *ptr; // rbx
  WeakReference::CWeakReference<SwitchItemFilteredCollection> *celem; // rdx
  IObservableItem *v11; // rax
  ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > *v12; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *arg2; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > > result; // [rsp+58h] [rbp+20h] BYREF

  arg2 = a3;
  if ( a3
    && ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_HasListenerID(
         callback,
         a3) )
  {
    v5 = -2147024809;
    v6 = 75;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v5);
    goto LABEL_16;
  }
  ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64 = Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64_(&result, pvListenerID, &arg2);
  v5 = 0;
  ptr = (IObservableItem_vtbl *)ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64->ptr_;
  ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64->ptr_ = 0LL;
  celem = (WeakReference::CWeakReference<SwitchItemFilteredCollection> *)callback->_rgCallbacks._celem;
  if ( celem != (WeakReference::CWeakReference<SwitchItemFilteredCollection> *)callback->_rgCallbacks._celemCapacity
    || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&callback->_rgCallbacks,
               (unsigned __int64)&celem->__vftable + 1,
               v8),
        v5 >= 0) )
  {
    v11 = (IObservableItem *)&callback->_rgCallbacks._parray[callback->_rgCallbacks._celem++];
    if ( v11 )
    {
      v11->__vftable = 0LL;
      if ( v11 != (IObservableItem *)&arg2 )
      {
        v11->__vftable = ptr;
        ptr = 0LL;
      }
    }
  }
  if ( ptr )
    (*((void (__fastcall **)(IObservableItem_vtbl *))ptr->QueryInterface + 2))(ptr);
  v12 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v12->Release(v12);
  }
  if ( v5 < 0 )
  {
    v6 = 76;
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease((Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *)pvListenerID);
  return (unsigned int)v5;
}
