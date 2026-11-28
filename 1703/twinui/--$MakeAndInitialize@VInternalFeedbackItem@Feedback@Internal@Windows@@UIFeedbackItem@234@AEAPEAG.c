/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x1802832E8
 * Callers:
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180283D18 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800185E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ @ 0x1802836F8 (--0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z @ 0x18028981C (-RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180452B70 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactActionControlItem@Internal@Con.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
        Windows::Internal::Feedback::IFeedbackItem **ppvObject,
        const wchar_t **arg1,
        const wchar_t **arg2,
        const wchar_t **arg3,
        const wchar_t **arg4)
{
  Windows::Internal::Feedback::InternalFeedbackItem *v7; // rbx
  Windows::Internal::Feedback::InternalFeedbackItem *v10; // rax
  int CanCastTo; // edi
  Windows::Internal::Feedback::InternalFeedbackItem *v12; // rax
  const _GUID *v13; // rcx
  const _GUID *v14; // rcx
  const _GUID *v15; // r9
  const _GUID *v16; // rdx
  bool *v17; // r9

  *ppvObject = 0LL;
  v7 = 0LL;
  v10 = (Windows::Internal::Feedback::InternalFeedbackItem *)operator new(0x58uLL, &std::nothrow);
  if ( !v10 )
  {
    CanCastTo = -2147024882;
    goto LABEL_11;
  }
  Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem(v10);
  v7 = v12;
  CanCastTo = Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(v12, *arg1, *arg2, *arg3, *arg4);
  if ( CanCastTo >= 0 )
  {
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *ppvObject = v7;
      v7->AddRef(v7);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v14, v15) )
      {
        *ppvObject = v7;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>,
                      v16,
                      (void **)ppvObject,
                      v17);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*ppvObject)->AddRef(*ppvObject);
    }
  }
LABEL_11:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v7);
  return (unsigned int)CanCastTo;
}
