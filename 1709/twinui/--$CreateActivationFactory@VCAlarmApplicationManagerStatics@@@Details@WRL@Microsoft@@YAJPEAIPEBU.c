/*
 * XREFs of ??$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802CC700
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z @ 0x1802CC9E4 (--$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CAlarmApplicationManagerStatics>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  int v8; // eax
  CAlarmApplicationManagerStatics *ptr; // r10
  int v10; // ebx
  const _GUID *v11; // rcx
  Microsoft::WRL::ComPtr<CAlarmApplicationManagerStatics> activationFactory; // [rsp+20h] [rbp-18h] BYREF

  activationFactory.ptr_ = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CAlarmApplicationManagerStatics,CAlarmApplicationManagerStatics,>(&activationFactory.ptr_);
  ptr = activationFactory.ptr_;
  v10 = v8;
  if ( v8 >= 0 )
  {
    if ( InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
    {
      *ppFactory = ptr;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_ca03fa3b_cce6_4de2_b09b_9628bd33bbbe) )
      {
        v10 = 0;
        *ppFactory = &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>;
      }
      else
      {
        v10 = -2147467262;
      }
      if ( v10 < 0 )
        goto LABEL_11;
    }
    if ( (*(_BYTE *)flags & 4) == 0 )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = activationFactory.ptr_;
    }
    ptr->flags_ = *flags;
    ptr->entry_ = entry;
    ptr = 0LL;
    v10 = 0;
  }
LABEL_11:
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v10;
}
