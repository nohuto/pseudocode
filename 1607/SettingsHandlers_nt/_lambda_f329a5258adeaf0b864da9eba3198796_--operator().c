/*
 * XREFs of _lambda_f329a5258adeaf0b864da9eba3198796_::operator() @ 0x1801DC840
 * Callers:
 *     ??$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_f329a5258adeaf0b864da9eba3198796_@@@Z @ 0x1801DBEEC (--$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??0?$Wrapper@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180138B1C (--0-$Wrapper@$$QEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$C.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180139A5C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x1801DC258 (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@M_ea_1801DC258.c)
 */

__int64 __fastcall lambda_f329a5258adeaf0b864da9eba3198796_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        char a4,
        __int64 a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r14
  void *v12; // r8
  unsigned int v13; // esi
  char *StringRawBuffer; // rax
  void *v15; // r8
  __int64 v16; // rbx
  int v17; // r9d
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  int v20; // esi
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-30h] BYREF
  __int64 v26; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v30; // [rsp+80h] [rbp+30h] BYREF

  v25 = 0LL;
  **(_DWORD **)a1 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(&v25);
  v9 = **(_DWORD **)a1;
  if ( v9 < 0 )
  {
    v10 = 591LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_24;
  }
  **(_DWORD **)a1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v25 + 16,
                      a2,
                      0xFFFFFFFFFFFFFFFFuLL);
  v9 = **(_DWORD **)a1;
  if ( v9 < 0 )
  {
    v10 = 594LL;
    goto LABEL_23;
  }
  **(_DWORD **)a1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v25 + 64,
                      a3,
                      0xFFFFFFFFFFFFFFFFuLL);
  v9 = **(_DWORD **)a1;
  if ( v9 < 0 )
  {
    v10 = 597LL;
    goto LABEL_23;
  }
  v11 = a5;
  *(_BYTE *)(v25 + 88) = a4 != 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v30);
  v13 = 0;
  if ( v30 )
  {
    while ( 1 )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v13, &v26);
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
        break;
      string = 0LL;
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 64LL))(v26, &string);
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x262,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_29;
      }
      memset(v28, 0, sizeof(v28));
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      **(_DWORD **)a1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v28,
                          StringRawBuffer,
                          0xFFFFFFFFFFFFFFFFuLL);
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
      {
        v24 = 614LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
LABEL_29:
        Windows::Internal::String::~String(&string);
        goto LABEL_31;
      }
      v16 = v25;
      v17 = 0;
      v18 = *(_QWORD *)(v25 + 104);
      if ( v18 != *(_QWORD *)(v25 + 120)
        || (v17 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                    (_QWORD *)(v25 + 96),
                    v18 + 1,
                    v15),
            v17 >= 0) )
      {
        ++*(_QWORD *)(v16 + 104);
        if ( *(_QWORD *)(v16 + 96) + 24LL * *(_QWORD *)(v16 + 104) != 24 )
          CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Wrapper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>::Wrapper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
            (_QWORD *)(*(_QWORD *)(v16 + 96) + 24LL * *(_QWORD *)(v16 + 104) - 24),
            v28);
      }
      **(_DWORD **)a1 = v17;
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
      {
        v24 = 617LL;
        goto LABEL_27;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      Windows::Internal::String::~String(&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      if ( ++v13 >= v30 )
        goto LABEL_17;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v9);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  else
  {
LABEL_17:
    v19 = *(_QWORD **)(a1 + 8);
    v20 = 0;
    v21 = v19[1];
    if ( v21 != v19[3]
      || (v20 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  *(_QWORD **)(a1 + 8),
                  v21 + 1,
                  v12),
          v20 >= 0) )
    {
      ++v19[1];
      v22 = (__int64 *)(*v19 + 8LL * v19[1] - 8);
      if ( *v19 + 8LL * v19[1] != 8 )
      {
        *v22 = v25;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
      }
    }
    **(_DWORD **)a1 = v20;
    v9 = **(_DWORD **)a1;
    if ( v9 < 0 )
    {
      v10 = 621LL;
      goto LABEL_23;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v9;
}
