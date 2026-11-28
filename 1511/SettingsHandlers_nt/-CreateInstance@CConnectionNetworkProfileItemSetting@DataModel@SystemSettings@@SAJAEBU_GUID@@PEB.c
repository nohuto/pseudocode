/*
 * XREFs of ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x18008D4A4
 * Callers:
 *     ?_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPROFILE_INFO@23@@Z @ 0x1800978BC (-_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPR.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@12@XZ @ 0x180087E30 (--$Make@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 *     ?CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@_NPEAPEAV123@@Z @ 0x18008D1BC (-CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnect.c)
 *     ?CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@PEAPEAV123@@Z @ 0x18008DA04 (-CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnecti.c)
 *     ?GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180090690 (-GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800909E8 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180094CE4 (-IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     WPP_SF_sSl @ 0x18009E48C (WPP_SF_sSl.c)
 *     WPP_SF_sSlq @ 0x18009E56C (WPP_SF_sSlq.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x18017FBD8 (--1BSTRRef@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::CreateInstance(
        const struct _GUID *a1,
        OLECHAR *a2,
        char a3,
        struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting **a4)
{
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting **v4; // rdi
  char v5; // si
  int *Value; // r15
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v9; // rax
  int v10; // ebx
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  char *v14; // r9
  int v15; // edx
  __int64 v16; // rbx
  SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  SystemSettings::DataModel::WiFiSenseSingleton *v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rdx
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v21; // rbx
  unsigned int v22; // edx
  __int64 v23; // rdx
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v24; // rbx
  unsigned int v25; // edx
  __int64 v26; // rdx
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v27; // rax
  unsigned int v28; // edx
  __int64 v29; // r12
  DWORD v31; // [rsp+40h] [rbp-40h] BYREF
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v32; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+58h] [rbp-28h]
  _QWORD v35[4]; // [rsp+60h] [rbp-20h] BYREF

  v35[1] = -2LL;
  v4 = a4;
  v5 = a3;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v35[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sSlq(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, v5, (char)v4);
  *v4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionNetworkProfileItemSetting>((__int64 *)&v32);
  v9 = v32;
  if ( !v32 )
  {
    v10 = -2147024882;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_45;
    v12 = 5 * (*Value + 1);
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v14 = &asc_1802FF710[v13];
    v15 = 170;
    goto LABEL_43;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_sSl(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, v5);
    v9 = v32;
  }
  *((struct _GUID *)v9 + 16) = *a1;
  *((_BYTE *)v32 + 276) = 0;
  *((_DWORD *)v32 + 68) = 0;
  v16 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
  v34 = v16;
  if ( v16 )
  {
    Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
    if ( SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(Instance) )
    {
      v18 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
      if ( SystemSettings::DataModel::WiFiSenseSingleton::GetFriendSharingState(v18) )
      {
        v35[0] = SysAllocString(a2);
        (*(void (__fastcall **)(__int64, char *, _QWORD, char *))(*(_QWORD *)v16 + 328LL))(
          v34,
          (char *)v32 + 256,
          v35[0],
          (char *)v32 + 272);
        BSTRRef::~BSTRRef((BSTRRef *)v35);
        v4 = a4;
        v5 = a3;
      }
    }
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v32 + 232,
          (size_t *)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v10 < 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_45;
    v19 = 5 * (*Value + 1);
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    v14 = &asc_1802FF710[v20];
    v15 = 172;
    goto LABEL_43;
  }
  v21 = v32;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v32 + 35);
  v10 = SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::CreateInstance(
          v32,
          v5,
          (struct SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting **)v21 + 35);
  if ( v10 < 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_45;
    v22 = 5 * (*Value + 1);
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v14 = &asc_1802FF710[v23];
    v15 = 173;
    goto LABEL_43;
  }
  v24 = v32;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v32 + 36);
  v10 = SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::CreateInstance(
          v32,
          (struct SystemSettings::DataModel::CConnectionShareNetworkProfileSetting **)v24 + 36);
  if ( v10 >= 0 )
  {
    v27 = v32;
    v32 = 0LL;
    *v4 = v27;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_51;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v25 = 5 * (*Value + 1);
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    v14 = &asc_1802FF710[v26];
    v15 = 174;
LABEL_43:
    WPP_SF_sD(
      (unsigned int)v11[2],
      v15,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (_DWORD)v14,
      v10);
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_45:
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    WPP_SF_sD(
      (unsigned int)v11[2],
      175,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (unsigned int)&asc_1802FF710[v29],
      v10);
  }
LABEL_51:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return (unsigned int)v10;
}
