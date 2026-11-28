/*
 * XREFs of ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B223C
 * Callers:
 *     TestExperienceManager_CreateInstance @ 0x1800B21D0 (TestExperienceManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180083610 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x180083728 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceMa.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008572C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceM.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTestExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **result,
        IServiceProvider **<args_0>)
{
  CTestExperienceManager *v4; // rax
  CTestExperienceManager *v5; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> *v6; // rbx
  int v7; // edi

  *result = 0LL;
  v4 = (CTestExperienceManager *)operator new(0x128uLL, &std::nothrow);
  if ( v4 )
  {
    CTestExperienceManager::CTestExperienceManager(v4);
    v6 = v5;
    v7 = CTestExperienceManager::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
             v6,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             (void **)result);
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
