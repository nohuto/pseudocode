/*
 * XREFs of ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802103F0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??0CContactManagerBroker@@QEAA@XZ @ 0x1802106F4 (--0CContactManagerBroker@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180210870 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_180210870.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180211930 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Co_ea_180211930.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CContactManagerBroker>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppFactory)
{
  CContactManagerBroker *v8; // rbx
  CContactManagerBroker *v9; // rax
  int v10; // edi
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v11; // rax
  const _GUID *v12; // rcx
  BOOL IsEqualGUID; // eax
  const _GUID *v14; // rcx
  __int64 v15; // r8
  int v16; // r11d
  int v17; // edi
  const _GUID *v18; // rcx
  int CanCastTo; // eax
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v21; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CContactManagerBroker> activationFactory; // [rsp+28h] [rbp-20h]

  v8 = 0LL;
  v9 = (CContactManagerBroker *)operator new(0x78uLL, &std::nothrow);
  v21.buffer_ = v9;
  if ( !v9 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v21);
    v10 = -2147024882;
    goto LABEL_19;
  }
  CContactManagerBroker::CContactManagerBroker(v9);
  v8 = (CContactManagerBroker *)v11;
  if ( v11 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v11);
  activationFactory.ptr_ = v8;
  if ( v8 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
  if ( InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    *ppFactory = (Microsoft::WRL::FtmBase *)v8;
LABEL_16:
    if ( (*(_BYTE *)flags & 4) == 0 )
      _InterlockedIncrement(&v8->refcount_);
    v10 = 0;
    v8->flags_ = *flags;
    v8->entry_ = entry;
    v8 = 0LL;
    goto LABEL_19;
  }
  IsEqualGUID = InlineIsEqualGUID(v12, &GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61);
  v16 = -2147467262;
  if ( IsEqualGUID
    || InlineIsEqualGUID(v14, &GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d)
    || InlineIsEqualGUID(v18, &GUID_69edba0b_366f_4531_81d8_b6817803c393) )
  {
    *ppFactory = (Microsoft::WRL::FtmBase *)v15;
    v17 = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v15 + 8), riid, ppFactory);
    v17 = v16;
    if ( CanCastTo >= 0 )
      v17 = 0;
  }
  v10 = v16 & (v17 >> 31);
  if ( v10 >= 0 )
    goto LABEL_16;
LABEL_19:
  if ( v8 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
  return (unsigned int)v10;
}
