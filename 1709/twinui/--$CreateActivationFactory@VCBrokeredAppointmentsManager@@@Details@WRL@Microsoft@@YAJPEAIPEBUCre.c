/*
 * XREFs of ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801861C0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x1801885A4 (--0CBrokeredAppointmentsManager@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1802CD330 (-AddRef@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Wind.c)
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1802CDCB0 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CBrokeredAppointmentsManager>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  CBrokeredAppointmentsManager *v6; // rbx
  CBrokeredAppointmentsManager *v9; // rax
  int v10; // edi
  Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v11; // rax
  const _GUID *v12; // rcx
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v14; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CBrokeredAppointmentsManager> activationFactory; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v9 = (CBrokeredAppointmentsManager *)operator new(0x30uLL, &std::nothrow);
  v14.buffer_ = v9;
  if ( v9 )
  {
    CBrokeredAppointmentsManager::CBrokeredAppointmentsManager(v9);
    v6 = (CBrokeredAppointmentsManager *)v11;
    if ( v11 )
      Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v11);
    activationFactory.ptr_ = v6;
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v6);
    if ( InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
    {
      *ppFactory = v6;
    }
    else
    {
      if ( InlineIsEqualGUID(v12, &GUID_3a30fa01_5c40_499d_b33f_a43050f74fc4) )
      {
        *ppFactory = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>;
        v10 = 0;
      }
      else
      {
        v10 = -2147467262;
      }
      if ( v10 < 0 )
        goto LABEL_16;
    }
    if ( (*(_BYTE *)flags & 4) == 0 )
      _InterlockedIncrement(&v6->refcount_);
    v6->flags_ = *flags;
    v6->entry_ = entry;
    v6 = 0LL;
    v10 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v14);
    v10 = -2147024882;
  }
LABEL_16:
  if ( v6 )
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v6);
  return (unsigned int)v10;
}
