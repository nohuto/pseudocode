/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008572C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800837F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExper.c)
 *     ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B223C (--$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CTestExperienceManager@@UEAAKXZ @ 0x1800835E0 (-AddRef@CTestExperienceManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  CTestExperienceManager **v4; // r8
  CTestExperienceManager *v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  Microsoft::WRL::FtmBase **v8; // r8
  Microsoft::WRL::FtmBase *v9; // r9
  int v10; // r11d
  const _GUID *v11; // rcx
  __int64 v12; // r9
  int v13; // r11d
  int v14; // ebx
  __int64 (__fastcall *AddRef)(CTestExperienceManager *); // rax
  const _GUID *v17; // r10
  int v18; // r11d

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_cc0fb627_2cf4_4040_a314_335ca155b411) )
    {
      *v8 = v9;
      v14 = v10;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v11, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e) )
      {
        *v8 = (Microsoft::WRL::FtmBase *)v12;
        v14 = v13;
      }
      else
      {
        v14 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 8), v17, v8) >= 0 )
          v14 = v18;
      }
      if ( v14 < 0 )
        return (unsigned int)v14;
    }
    (*v8)->AddRef(*v8);
    return (unsigned int)v14;
  }
  *v4 = v5;
  AddRef = (__int64 (__fastcall *)(CTestExperienceManager *))v5->AddRef;
  if ( AddRef == CTestExperienceManager::AddRef )
    CTestExperienceManager::AddRef(v5);
  else
    AddRef(v5);
  return 0LL;
}
