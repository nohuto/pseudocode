/*
 * XREFs of ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1520
 * Callers:
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B23A4 (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180034E18 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18015DD94 (-InternalAddRef@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801AF038 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$ForEachBranch@V_lambda_077f24d8df1bee0859efb5cdf7440426_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_077f24d8df1bee0859efb5cdf7440426_@@@Z @ 0x1801AF870 (--$ForEachBranch@V_lambda_077f24d8df1bee0859efb5cdf7440426_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 *     ??$SortEx@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@Z @ 0x1801AFC20 (--$SortEx@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSett.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801B1B24 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B5B44 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801BB42C (-InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList(
        SystemSettings::DataModel::CFlightsMusBranchPath *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z; // eax
  __int64 v6; // rdx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  int v12; // eax
  const WCHAR **v13; // r15
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v18[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v20[3]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  struct IInspectable *v26; // [rsp+B8h] [rbp+48h] BYREF
  char *v27; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+58h] BYREF

  memset(v20, 0, sizeof(v20));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v20,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         (__int64)L"BranchList");
  LODWORD(v27) = v2;
  v3 = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    v4 = CBranchListJsonDescriptor::InitializeFromString((CBranchListJsonDescriptor *)&v19, v20[0]);
    LODWORD(v27) = v4;
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        580LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
        (const char *)(unsigned int)v4);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_34;
    }
    v21 = 0LL;
    v18[0] = (__int64)&v27;
    v22 = 0LL;
    v18[1] = (__int64)&v21;
    v23 = 0LL;
    v24 = 0LL;
    BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z = CBranchListJsonDescriptor::ForEachBranch<_lambda_077f24d8df1bee0859efb5cdf7440426_>(
                                                                              &v19,
                                                                              (int)v18);
    LODWORD(v27) = BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z;
    v3 = BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z;
    if ( BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z >= 0 )
    {
      LOBYTE(v26) = 0;
      BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z = ___SortEx_UDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAJAEBUDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z(
                                                                                (__int64)&v21,
                                                                                (__int64)&v26);
      LODWORD(v27) = BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z;
      v3 = BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z;
      if ( BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z >= 0 )
      {
        BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z = SystemSettings::DataModel::CFlightsMusBranchPath::_InitializeBranchObjects(
                                                                                  this,
                                                                                  &v21);
        LODWORD(v27) = BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z;
        v3 = BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z;
        if ( BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z >= 0 )
        {
          v28 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
          v28 = 0LL;
          v7 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v7
            && (v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v7),
                (v9 = v8) != 0) )
          {
            v10 = v22;
            v11 = 0LL;
            v28 = v8;
            LODWORD(v27) = 0;
            if ( v22 )
            {
              while ( 1 )
              {
                v18[0] = 0LL;
                v12 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
                        &v21,
                        v11,
                        v18);
                LODWORD(v27) = v12;
                v3 = v12;
                if ( v12 < 0 )
                  break;
                v13 = (const WCHAR **)(v18[0] + 40);
                v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                        v18[0] + 40,
                        v18[0] + 16);
                LODWORD(v27) = v12;
                v3 = v12;
                if ( v12 < 0 )
                {
                  v16 = 665LL;
                  goto LABEL_28;
                }
                v26 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                v14 = SystemSettings::DataModel::PropValueHelper::CreateString(*v13, &v26);
                LODWORD(v27) = v14;
                v3 = v14;
                if ( v14 < 0 )
                {
                  v15 = 669LL;
                  goto LABEL_25;
                }
                v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                        v9,
                        0,
                        (__int64)v26,
                        1);
                LODWORD(v27) = v14;
                v3 = v14;
                if ( v14 < 0 )
                {
                  v15 = 672LL;
LABEL_25:
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    v15,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
                    (const char *)(unsigned int)v14);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                  goto LABEL_29;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
                if ( ++v11 >= v10 )
                  goto LABEL_20;
              }
              v16 = 662LL;
LABEL_28:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                v16,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
                (const char *)(unsigned int)v12);
LABEL_29:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
            }
            else
            {
LABEL_20:
              Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 344, (__int64)&v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 179);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalAddRef(&v28);
              *((_QWORD *)this + 179) = v9;
              LODWORD(v27) = 0;
              CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)this + 1440);
              *((_QWORD *)this + 180) = v21;
              *((_QWORD *)this + 182) = v23;
              *((_QWORD *)this + 181) = v22;
              *((_QWORD *)this + 183) = v24;
              v21 = 0LL;
              v23 = 0LL;
              v22 = 0LL;
              v24 = 0LL;
              Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v26);
              v3 = (unsigned int)v27;
              if ( (int)v27 < 0 )
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  688LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
                  (const char *)(unsigned int)v27);
              Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v26);
            }
          }
          else
          {
            v3 = -2147024882;
            LODWORD(v27) = -2147024882;
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              654LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
              (const char *)0x8007000ELL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
          goto LABEL_32;
        }
        v6 = 650LL;
      }
      else
      {
        v6 = 646LL;
      }
    }
    else
    {
      v6 = 624LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)BranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z);
LABEL_32:
    CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)&v21);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    575LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
    (const char *)(unsigned int)v2);
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  return v3;
}
