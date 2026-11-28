/*
 * XREFs of ??$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1803605C8
 * Callers:
 *     SampleTrayFlyoutExperienceManager_CreateInstance @ 0x1803608B0 (SampleTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800DE18C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1800DE18C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSampleTrayFlyoutExperienceManager@@QEAA@XZ @ 0x1803606F4 (--0CSampleTrayFlyoutExperienceManager@@QEAA@XZ.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18037F50C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805B1EA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSampleTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        CSampleTrayFlyoutExperienceManager **a1,
        __int64 *a2)
{
  CSampleTrayFlyoutExperienceManager *v4; // rbx
  void *v5; // rax
  int Instance; // edi
  CSampleTrayFlyoutExperienceManager *v7; // rax
  __int64 v8; // rsi
  const GUID *v9; // rcx
  const GUID *v10; // r9
  const GUID *v11; // rcx
  _DWORD *v12; // r9
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v5;
  if ( !v5 )
  {
    Instance = -2147024882;
    goto LABEL_11;
  }
  v7 = CSampleTrayFlyoutExperienceManager::CSampleTrayFlyoutExperienceManager((CSampleTrayFlyoutExperienceManager *)v5);
  v14 = 0LL;
  v4 = v7;
  v8 = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7 + 4);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
               v8,
               L"Windows.Internal.ShellExperience.SampleTrayFlyout",
               (char *)v4 + 32);
  if ( Instance >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v9, v10) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CSampleTrayFlyoutExperienceManager *))(*(_QWORD *)v4 + 8LL))(v4);
      Instance = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_5e070648_c39d_40fd_8519_295d9d707d5a) )
      {
        *a1 = v4;
        Instance = 0;
      }
      else
      {
        Instance = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                     (__int64)v4 + 8,
                     v12,
                     a1);
        if ( Instance < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(CSampleTrayFlyoutExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  return (unsigned int)Instance;
}
