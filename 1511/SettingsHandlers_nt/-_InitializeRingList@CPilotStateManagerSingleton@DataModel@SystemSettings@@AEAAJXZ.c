/*
 * XREFs of ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B835C
 * Callers:
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B5830 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B67E4 (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180034E18 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800C2E84 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801AF038 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z @ 0x1801BB558 (-GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z.c)
 *     ?GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z @ 0x1801BB62C (-GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801BB750 (-InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z @ 0x1801BBAA4 (-CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  SystemSettings::DataModel::CPilotStateManagerSingleton *v1; // rbx
  int v2; // eax
  unsigned int v3; // edi
  int Count; // eax
  __int64 v5; // rdx
  __int64 v6; // r13
  __int64 v7; // rsi
  int v8; // r12d
  int NamedValueAt; // eax
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v11; // r14
  const unsigned __int16 *v12; // r15
  const unsigned __int16 *v13; // rsi
  SystemSettings::DataModel *v14; // rdi
  unsigned int v15; // eax
  int Instance; // eax
  void *v17; // r8
  int v18; // eax
  __int64 *v19; // rcx
  HSTRING newString; // [rsp+30h] [rbp-59h] BYREF
  HSTRING v22; // [rsp+38h] [rbp-51h] BYREF
  HSTRING v23; // [rsp+40h] [rbp-49h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-41h] BYREF
  int v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h] BYREF
  __int64 v27; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h]
  __int64 v29; // [rsp+70h] [rbp-19h]
  __int64 v30; // [rsp+78h] [rbp-11h]
  unsigned __int16 *v31[12]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  _RTL_CRITICAL_SECTION *v34; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+100h] [rbp+77h] BYREF
  HSTRING string; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = this;
  memset(v31, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v31,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         (__int64)L"RingsList");
  v3 = v2;
  if ( v2 >= 0 )
  {
    v25 = -1;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Count = RingsListJsonDescriptor::InitializeFromString((RingsListJsonDescriptor *)&v25, v31[0]);
    v3 = Count;
    if ( Count >= 0 )
    {
      Count = RingsListJsonDescriptor::GetCount((RingsListJsonDescriptor *)&v25, (int *)&v34);
      v3 = Count;
      if ( Count >= 0 )
      {
        v6 = 0LL;
        v27 = 0LL;
        v7 = 0LL;
        v28 = 0LL;
        v8 = 0;
        v29 = 0LL;
        v30 = 0LL;
        if ( (int)v34 <= 0 )
        {
LABEL_26:
          Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1 + 208, (__int64)&v34);
          CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)v1 + 272);
          *((_QWORD *)v1 + 34) = v27;
          *((_QWORD *)v1 + 37) = v30;
          *((_QWORD *)v1 + 36) = v7;
          *((_QWORD *)v1 + 35) = v6;
          v27 = 0LL;
          v29 = 0LL;
          v28 = 0LL;
          v30 = 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v34);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v34);
        }
        else
        {
          while ( 1 )
          {
            string = 0LL;
            newString = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            v22 = 0LL;
            NamedValueAt = RingsListJsonDescriptor::GetNamedValueAt(
                             (RingsListJsonDescriptor *)&v25,
                             v8,
                             L"Name",
                             &string);
            v3 = NamedValueAt;
            if ( NamedValueAt < 0 )
              break;
            if ( RingsListJsonDescriptor::GetNamedValueAt((RingsListJsonDescriptor *)&v25, v8, L"Alias", &newString) < 0 )
              WindowsDuplicateString(string, &newString);
            if ( RingsListJsonDescriptor::GetNamedValueAt(
                   (RingsListJsonDescriptor *)&v25,
                   v8,
                   (const unsigned __int16 *)&stru_180290068,
                   &v23) < 0 )
              WindowsDuplicateString(string, &v23);
            if ( RingsListJsonDescriptor::GetNamedValueAt((RingsListJsonDescriptor *)&v25, v8, L"Order", &v24) < 0 )
              Windows::Internal::String::Initialize(&v24, L"0", 1u);
            if ( RingsListJsonDescriptor::GetNamedValueAt((RingsListJsonDescriptor *)&v25, v8, L"Id", &v22) < 0 )
              Windows::Internal::String::Initialize(&v22, L"0", 1u);
            v35 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v22, 0LL);
            v11 = (const wchar_t *)WindowsGetStringRawBuffer(v24, 0LL);
            v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v23, 0LL);
            v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(newString, 0LL);
            v14 = (SystemSettings::DataModel *)WindowsGetStringRawBuffer(string, 0LL);
            LODWORD(StringRawBuffer) = _wtoi(StringRawBuffer);
            v15 = _wtoi(v11);
            Instance = SystemSettings::DataModel::CFlightingRing_CreateInstance(
                         v14,
                         v13,
                         v12,
                         (const unsigned __int16 *)v15,
                         (unsigned int)StringRawBuffer,
                         (unsigned int)&v35,
                         (struct IFlightingRing **)newString);
            v3 = Instance;
            if ( Instance < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                308LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
                (const char *)(unsigned int)Instance);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
              goto LABEL_32;
            }
            if ( v6 != v30
              || (v18 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                          &v27,
                          v6 + 1,
                          v17),
                  v6 = v28,
                  v18 >= 0) )
            {
              v28 = ++v6;
              v19 = (__int64 *)(v27 - 8 + 8 * v6);
              if ( v19 )
              {
                *v19 = 0LL;
                if ( v19 != &v35 )
                {
                  *v19 = v35;
                  v35 = 0LL;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            Windows::Internal::String::~String(&v22);
            Windows::Internal::String::~String(&v24);
            Windows::Internal::String::~String(&v23);
            Windows::Internal::String::~String(&newString);
            Windows::Internal::String::~String(&string);
            if ( ++v8 >= (int)v34 )
            {
              v7 = v29;
              v1 = this;
              goto LABEL_26;
            }
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            274LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
            (const char *)(unsigned int)NamedValueAt);
LABEL_32:
          Windows::Internal::String::~String(&v22);
          Windows::Internal::String::~String(&v24);
          Windows::Internal::String::~String(&v23);
          Windows::Internal::String::~String(&newString);
          Windows::Internal::String::~String(&string);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)&v27);
        goto LABEL_28;
      }
      v5 = 262LL;
    }
    else
    {
      v5 = 258LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)Count);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    254LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)(unsigned int)v2);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  return v3;
}
