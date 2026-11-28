/*
 * XREFs of ??$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026E840
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ApplicationDefaultCategoriesImpl@@QEAA@XZ @ 0x18026E948 (--0ApplicationDefaultCategoriesImpl@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036B2A0 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U_ea_18036B2A0.c)
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036C310 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@_ea_18036C310.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ApplicationDefaultCategoriesImpl>(
        _BYTE *a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  ApplicationDefaultCategoriesImpl *v8; // rbx
  ApplicationDefaultCategoriesImpl *v9; // rax
  ApplicationDefaultCategoriesImpl *v10; // rax
  const GUID *v11; // rcx
  __int64 v12; // r8
  int v13; // edi
  int CanCastTo; // eax

  v8 = 0LL;
  v9 = (ApplicationDefaultCategoriesImpl *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v9 )
  {
    v13 = -2147024882;
    goto LABEL_17;
  }
  v10 = ApplicationDefaultCategoriesImpl::ApplicationDefaultCategoriesImpl(v9);
  v8 = v10;
  if ( v10 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v10);
  if ( v8 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
  if ( InlineIsEqualGUID(a3, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    *a4 = v8;
LABEL_13:
    if ( (*a1 & 4) == 0 )
      _InterlockedIncrement((volatile signed __int32 *)v8 + 19);
    v13 = 0;
    *((_DWORD *)v8 + 24) = *(_DWORD *)a1;
    *((_QWORD *)v8 + 11) = a2;
    v8 = 0LL;
    goto LABEL_17;
  }
  if ( InlineIsEqualGUID(v11, &GUID_a4877229_1b50_4c6b_b916_8eae18584671) )
  {
    *a4 = (void *)v12;
    v13 = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 8), a3, a4);
    v13 = -2147467262;
    if ( CanCastTo >= 0 )
      v13 = 0;
  }
  if ( v13 >= 0 )
    goto LABEL_13;
LABEL_17:
  if ( v8 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
  return (unsigned int)v13;
}
