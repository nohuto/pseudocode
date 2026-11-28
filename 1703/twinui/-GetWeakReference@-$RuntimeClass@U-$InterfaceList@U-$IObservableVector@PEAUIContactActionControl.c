/*
 * XREFs of ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180241190
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x18009BD44 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800F4EC0 (--_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationWithProgressCompletedHandler@PEAVDeplo.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *this,
        IWeakReference **weakReference)
{
  __int64 v2; // rax
  signed __int64 v5; // rbx
  IWeakReference *v6; // r10
  __int64 v7; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // r8
  unsigned __int64 v10; // rdx
  bool i; // zf
  signed __int64 v12; // rax
  signed __int64 v13; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v14; // rbx

  v2 = *(_QWORD *)&this->gap58;
  *weakReference = 0LL;
  v5 = v2;
  if ( v2 >= 0 )
  {
    v7 = (__int64)Microsoft::WRL::Details::CreateWeakReference((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)((char *)this - 8));
    v8 = (Microsoft::WRL::Details::WeakReferenceImpl *)v7;
    if ( !v7 )
      return 2147942414LL;
    *(_DWORD *)(v7 + 16) = v5;
    v10 = (v7 >> 1) | 0x8000000000000000uLL;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap58, v10, v5);
    for ( i = v5 == v12; ; i = v12 == v13 )
    {
      v13 = v12;
      if ( i )
      {
        *weakReference = v8;
        return 0LL;
      }
      if ( v12 < 0 )
        break;
      v8->strongRefCount_ = v12;
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap58, v10, v12);
    }
    Microsoft::WRL::Details::WeakReferenceImpl::`vector deleting destructor'(v8, 1);
    v14 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(2 * v13);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v14);
    *weakReference = (IWeakReference *)v14;
  }
  else
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(2 * v2));
    *weakReference = v6;
  }
  return 0LL;
}
