/*
 * XREFs of ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044570
 * Callers:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180040AF0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18009B6E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FB70 (-QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FB80 (-QueryInterface@CHostExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FB90 (-QueryInterface@CHostExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FBA0 (-QueryInterface@CHostExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FBB0 (-QueryInterface@CHostExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CPlayToTarget@@UEAAKXZ @ 0x180044EC0 (-AddRef@CPlayToTarget@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BE060 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1800BE060.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostExperienceManager::QueryInterface(
        CHostExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  CReadOnlyRandomAccessStream **v4; // r8
  _DWORD *v5; // r9
  CReadOnlyRandomAccessStream *v6; // r10
  const _GUID *v7; // rcx
  void **v8; // r8
  void *v9; // r10
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  __int64 v12; // r10
  _GUID *v13; // r9
  int CanCastTo; // ebx
  CReadOnlyRandomAccessStream *v16; // rcx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || *v5 == -1350114592
    && v5[1] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
    && v5[2] == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
    && v5[3] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
  {
    *v4 = v6;
    if ( (unsigned int (__fastcall *)(CReadOnlyRandomAccessStream *))v6->AddRef == CPlayToTarget::AddRef )
      CPlayToTarget::AddRef(v6);
    else
      v6->AddRef(v6);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef)
    || InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v8 = v9;
    CanCastTo = 0;
LABEL_16:
    v16 = (CReadOnlyRandomAccessStream *)*v8;
    if ( *(unsigned int (__fastcall **)(CReadOnlyRandomAccessStream *))(*(_QWORD *)*v8 + 8LL) == CPlayToTarget::AddRef )
      CPlayToTarget::AddRef(v16);
    else
      (*(void (__fastcall **)(CReadOnlyRandomAccessStream *))(*(_QWORD *)*v8 + 8LL))(v16);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID(v10, &GUID_fdae1e57_9570_4461_bab5_532c0f899149)
    || InlineIsEqualGUID(v11, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
  {
    *v8 = (void *)v12;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *)(v12 + 8),
                  v13,
                  v8,
                  (bool *)v13);
  }
  if ( CanCastTo >= 0 )
    goto LABEL_16;
  return (unsigned int)CanCastTo;
}
