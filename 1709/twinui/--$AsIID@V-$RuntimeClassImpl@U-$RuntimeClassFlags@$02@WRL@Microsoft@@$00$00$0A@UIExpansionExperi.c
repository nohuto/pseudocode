/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800838E0
 * Callers:
 *     ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180083360 (-QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B1F0C (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?AddRef@CExpansionExperienceManager@@UEAAKXZ @ 0x180083370 (-AddRef@CExpansionExperienceManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  CExpansionExperienceManager **v4; // r8
  CExpansionExperienceManager *v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  CExpansionExperienceManager **v8; // r8
  CExpansionExperienceManager *v9; // r9
  const _GUID *v10; // rcx
  CExpansionExperienceManager *v11; // r9
  int v12; // ebx
  CExpansionExperienceManager *v13; // rcx
  __int64 v15; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31) )
    {
      *v8 = v9;
      v12 = 0;
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v8 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v10, &GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb) )
      {
        v12 = -2147467262;
LABEL_7:
        if ( v12 < 0 )
          return (unsigned int)v12;
LABEL_8:
        v13 = *v8;
        if ( (__int64 (__fastcall *)(CExpansionExperienceManager *))(*v8)->AddRef == CExpansionExperienceManager::AddRef )
          CExpansionExperienceManager::AddRef(v13);
        else
          (*v8)->AddRef(v13);
        return (unsigned int)v12;
      }
      *v8 = (CExpansionExperienceManager *)(v15 + 8);
    }
    v12 = 0;
    goto LABEL_7;
  }
  *v4 = v5;
  if ( (__int64 (__fastcall *)(CExpansionExperienceManager *))v5->AddRef == CExpansionExperienceManager::AddRef )
    CExpansionExperienceManager::AddRef(v5);
  else
    v5->AddRef(v5);
  return 0LL;
}
