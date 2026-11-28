/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VApplicationViewCollectionBase@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewVisibilityDebouncedNotificationService@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18042A5A0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VApplicationViewCollectionBase@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewVisibilityDebouncedNotificationService@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042AAD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VApplicationViewCollectionBase@@U-$_ea_18042AAD0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ApplicationViewCollectionBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ApplicationViewCollectionBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // edx
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  __int64 result; // rax
  const _GUID *v9; // rcx
  __int64 v10; // r8
  Microsoft::WRL::FtmBase **v11; // r9
  const _GUID *v12; // r10

  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc);
  if ( IsEqualGUID )
    *v6 = v7;
  result = !IsEqualGUID ? 0x80004002 : 0;
  if ( !IsEqualGUID )
  {
    if ( InlineIsEqualGUID(v5, &GUID_727f9e97_76ee_497b_a942_b6371328485c)
      || InlineIsEqualGUID(v9, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3) )
    {
      *v11 = (Microsoft::WRL::FtmBase *)v10;
      return 0LL;
    }
    else
    {
      return Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v12, v11);
    }
  }
  return result;
}
