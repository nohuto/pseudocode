/*
 * XREFs of ?get_IsApplicable@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics::get_IsApplicable(
        SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics *this,
        bool *a2)
{
  __int64 v3; // rcx
  int Size; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    v8 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             v3,
             &v8);
    v5 = Size;
    if ( Size < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1412LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)Size);
      return v5;
    }
    *a2 = v8 != 0;
  }
  return 0LL;
}
