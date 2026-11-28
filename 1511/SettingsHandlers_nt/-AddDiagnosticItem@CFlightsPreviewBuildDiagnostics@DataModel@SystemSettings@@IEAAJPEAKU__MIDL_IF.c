/*
 * XREFs of ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsAPIBroker_0001@@@Z @ 0x1801B4F20
 * Callers:
 *     ?GetSettingsCollection@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@MEAAJXZ @ 0x1801B6360 (-GetSettingsCollection@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@12@XZ @ 0x1801B30BC (--$Make@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@Y.c)
 *     ?set_ActionText@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801B8F3C (-set_ActionText@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?set_ActionUri@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801B8FD8 (-set_ActionUri@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?set_Description@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801B9038 (-set_Description@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?set_Id@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801B9170 (-set_Id@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics::AddDiagnosticItem(
        __int64 a1,
        unsigned int *a2,
        unsigned __int16 *a3)
{
  SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *v15; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 *v16[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v14 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem>((__int64 *)&v15);
  v6 = v15;
  if ( v15 )
  {
    v8 = *a2;
    memset(v16, 0, 24);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v16,
           L"%lu_PreviewBuildDiagnosticItem",
           v8);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_Id(v6, v16[0]);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v9 = SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_Description(
               v6,
               (SystemSettings::DataModel *)a3);
        v7 = v9;
        if ( v9 >= 0 )
        {
          v9 = SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_ActionText(
                 v6,
                 (SystemSettings::DataModel *)(a3 + 260));
          v7 = v9;
          if ( v9 >= 0 )
          {
            v9 = SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_ActionUri(v6, a3 + 520);
            v7 = v9;
            if ( v9 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
              (**(void (__fastcall ***)(SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *, GUID *, __int64 *))v6)(
                v6,
                &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                &v14);
              v11 = v14;
              v12 = *(_QWORD *)(a1 + 184);
              v14 = 0LL;
              v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                     v12,
                     0,
                     v11,
                     1);
              v7 = v9;
              if ( v9 >= 0 )
              {
LABEL_16:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
                (*(void (__fastcall **)(SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *))(*(_QWORD *)v6 + 16LL))(v6);
                goto LABEL_17;
              }
              v10 = 1486LL;
            }
            else
            {
              v10 = 1481LL;
            }
          }
          else
          {
            v10 = 1479LL;
          }
        }
        else
        {
          v10 = 1477LL;
        }
      }
      else
      {
        v10 = 1475LL;
      }
    }
    else
    {
      v10 = 1473LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1469LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)0x8007000ELL);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
