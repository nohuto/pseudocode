/*
 * XREFs of ??1CObservableItemCollection@@EEAA@XZ @ 0x1803638A4
 * Callers:
 *     ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x180363F20 (--_GCObservableItemCollection@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180368658 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 */

void __fastcall CObservableItemCollection::~CObservableItemCollection(CObservableItemCollection *this)
{
  __int64 *v1; // rsi
  IUnknown *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  v1 = (__int64 *)((char *)this + 160);
  *(_QWORD *)this = &CObservableItemCollection::`vftable';
  *((_QWORD *)this + 1) = &CObservableItemCollection::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableObservableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableIterable,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CObservableItemCollection::`vftable'{for `Windows::UI::Xaml::Interop::IBindableIterable'};
  *((_QWORD *)this + 4) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,1,0>'};
  *((_QWORD *)this + 5) = &CObservableItemCollection::`vftable'{for `Windows::Internal::Storage::IPropertyValueProvider'};
  *((_QWORD *)this + 6) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,1,0>'};
  *((_QWORD *)this + 7) = &CObservableItemCollection::`vftable'{for `Windows::UI::Xaml::Data::INotifyPropertyChanged'};
  *((_QWORD *)this + 8) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,0>'};
  *((_QWORD *)this + 9) = &CObservableItemCollection::`vftable'{for `IAsyncResetTaskCallback'};
  *((_QWORD *)this + 10) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetItemValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IVirtualizedVector,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 11) = &CObservableItemCollection::`vftable'{for `Windows::Internal::Storage::ISetItemValueProvider'};
  *((_QWORD *)this + 12) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IVirtualizedVector,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 13) = &CObservableItemCollection::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)this + 14) = &CObservableItemCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  v3 = (IUnknown *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  v4 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v12, v4);
  if ( v12 )
    *(_QWORD *)(v12 + 40) = 0LL;
  if ( v3 && *((_DWORD *)this + 37) )
  {
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl[5].QueryInterface)(v3);
    *((_DWORD *)this + 37) = 0;
  }
  IUnknown_SetSite(v3, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  if ( v3 )
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 41);
  CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll((char *)this + 256);
  v5 = *((_QWORD *)this + 31);
  if ( v5 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 30);
  if ( v6 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 27);
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
  {
    *((_QWORD *)this + 24) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v7);
  }
  v9 = *((_QWORD *)this + 21);
  if ( v9 )
  {
    *((_QWORD *)this + 21) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1);
  v11 = *((_QWORD *)this + 19);
  if ( v11 )
  {
    *((_QWORD *)this + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableObservableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableIterable,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableObservableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableIterable,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v10);
}
