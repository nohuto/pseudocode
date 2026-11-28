/*
 * XREFs of ??1CObservableItemCollection@@EEAA@XZ @ 0x1803CD234
 * Callers:
 *     ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x1803CD900 (--_GCObservableItemCollection@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4710 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803D2238 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 */

void __fastcall CObservableItemCollection::~CObservableItemCollection(CObservableItemCollection *this)
{
  __int64 *v1; // r14
  __int64 *v2; // r15
  IUnknown *v4; // rsi
  __int64 v5; // rdx
  unsigned int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rsi
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  v1 = (__int64 *)((char *)this + 152);
  v2 = (__int64 *)((char *)this + 160);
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
  v4 = (IUnknown *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  v5 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  v12 = v4;
  Microsoft::WRL::ComPtr<CCellArray>::Attach(&v11, v5);
  if ( v11 )
    *(_QWORD *)(v11 + 40) = 0LL;
  if ( v4 )
  {
    v6 = *((_DWORD *)this + 37);
    if ( v6 )
    {
      ((void (__fastcall *)(IUnknown *, _QWORD))v4->lpVtbl[5].QueryInterface)(v4, v6);
      *((_DWORD *)this + 37) = 0;
    }
  }
  IUnknown_SetSite(v4, 0LL);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 41);
  CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll((char *)this + 256);
  v7 = *((_QWORD *)this + 31);
  if ( v7 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 30);
  if ( v8 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 27);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v9 )
  {
    *((_QWORD *)this + 24) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v10 )
  {
    *((_QWORD *)this + 21) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v1);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableObservableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableIterable,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableObservableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableIterable,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>((__int64)this);
}
