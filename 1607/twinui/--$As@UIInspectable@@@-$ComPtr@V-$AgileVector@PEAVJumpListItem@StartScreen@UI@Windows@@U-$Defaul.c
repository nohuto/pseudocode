/*
 * XREFs of ??$As@UIInspectable@@@?$ComPtr@V?$AgileVector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803DDAA4
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180032800 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803DF4F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_1803DF4F8.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,0>>::As<IInspectable>(
        __int64 a1,
        CTaskWindow **a2)
{
  const GUID *v3; // rcx
  CTaskWindow *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // rcx
  CTaskWindow *v7; // r8
  __int64 v8; // r9
  int CanCastTo; // ebx

  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a2);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, v5) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_af8f3fb2_f179_5f0a_aa09_28942eedf625) )
  {
    *a2 = v7;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                (char *)v7 + 8,
                v8,
                a2);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
