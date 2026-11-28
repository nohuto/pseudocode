/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008283C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180082930 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B234C (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CHostExperienceManager@@UEAAKXZ @ 0x1800830A0 (-AddRef@CHostExperienceManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
        CPenWorkspaceExperienceManager *implements,
        const _GUID *riid,
        CPenWorkspaceExperienceManager **ppvObject)
{
  const _GUID *v4; // rcx
  Microsoft::WRL::FtmBase **v5; // r8
  Microsoft::WRL::FtmBase *v6; // r10
  int v7; // r11d
  const _GUID *v8; // rcx
  __int64 v9; // r10
  int v10; // r11d
  const _GUID *v11; // rcx
  int v12; // ebx
  Microsoft::WRL::FtmBase *v13; // rcx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rdx
  const _GUID *v16; // rcx
  const _GUID *v17; // r9
  int v18; // r11d

  *ppvObject = 0LL;
  if ( (*(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
     || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (riid->Data1 != -1350114592
     || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( InlineIsEqualGUID(riid, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef) )
    {
      *v5 = v6;
      v12 = v7;
    }
    else
    {
      if ( InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v8, &GUID_fdae1e57_9570_4461_bab5_532c0f899149)
        || InlineIsEqualGUID(v11, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
        || InlineIsEqualGUID(v16, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e) )
      {
        *v5 = (Microsoft::WRL::FtmBase *)v9;
        v12 = v10;
      }
      else
      {
        v12 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v17, v5) >= 0 )
          v12 = v18;
      }
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    v13 = *v5;
    if ( (unsigned int (__fastcall *)(CPenWorkspaceExperienceManager *))(*v5)->AddRef == CHostExperienceManager::AddRef )
      CHostExperienceManager::AddRef((CPenWorkspaceExperienceManager *)v13);
    else
      (*v5)->AddRef(v13);
    return (unsigned int)v12;
  }
  *ppvObject = implements;
  AddRef = implements->AddRef;
  if ( (char *)AddRef == (char *)CHostExperienceManager::AddRef )
    CHostExperienceManager::AddRef(implements);
  else
    ((void (__fastcall *)(CPenWorkspaceExperienceManager *, unsigned int (__fastcall *)(IUnknown *), CPenWorkspaceExperienceManager **, const _GUID *))implements->AddRef)(
      implements,
      AddRef,
      ppvObject,
      riid);
  return 0LL;
}
