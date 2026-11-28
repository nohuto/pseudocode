/*
 * XREFs of ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180335828
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180337228 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$ComPtr@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18033494C (--$CopyTo@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$ComPtr@VView.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180335E9C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItem_ea_180335E9C.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803392E0 (-Release@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Con_ea_1803392E0.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1803394D8 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ *,HSTRING__ * &,HSTRING__ * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        HSTRING *a6,
        HSTRING *a7,
        IUnknown **a8,
        IAgileReference **a9)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v13; // rbx
  void *v14; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v15; // rdi
  int v16; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v18; // [rsp+50h] [rbp-28h] BYREF
  void *v19; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v14 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v14;
  v15 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)v14;
  if ( v14 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v14);
    v19 = 0LL;
    *(_QWORD *)v15 = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
    v13 = v15;
    v18 = v15;
    *((_QWORD *)v15 + 1) = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v15 + 3) = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
    *((_QWORD *)v15 + 4) = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithShellItem>,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v15 + 14) = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable';
    v16 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
            v15,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7,
            *a8,
            *a9);
    if ( v16 >= 0 )
      v16 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem>::CopyTo<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
              (__int64)&v18,
              a1);
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v13);
  return (unsigned int)v16;
}
