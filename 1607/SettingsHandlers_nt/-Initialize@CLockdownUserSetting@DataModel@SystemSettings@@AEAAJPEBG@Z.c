/*
 * XREFs of ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801D8818
 * Callers:
 *     ?InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D8AB4 (-InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801D6E60 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z @ 0x18020DA98 (-SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::Initialize(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        WCHAR *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  int String; // edi
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // rsi
  char *v14[5]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v15; // [rsp+A0h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp+58h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+60h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_c1170137b9c637d12f05bebb366a9bad_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_c1170137b9c637d12f05bebb366a9bad_Traceguids,
        &asc_1803B4A60[479LL - v6],
        this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 272,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 240,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  String = 0;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    if ( v8 )
    {
      memset(v14, 0, 24);
      String = DoesLockdownSidExist(a2, (__int64)v14);
      if ( String >= 0 && v14[0] && *(_WORD *)v14[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 272,
          v14[0],
          0xFFFFFFFFFFFFFFFFuLL);
        pv = 0LL;
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &GUID_09c5dd34_009d_40fa_bcb9_0165ad0c15d4,
               0LL,
               1u,
               &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
               &ppv) >= 0
          && (*(int (__fastcall **)(LPVOID, WCHAR *, __int64, LPVOID *))(*(_QWORD *)ppv + 88LL))(ppv, a2, 40LL, &pv) >= 0
          || (pv = CoTaskMemAlloc(0x208uLL),
              String = SystemSettings::DataModel::SHGetDefaultUserPicturePath((LPWSTR)pv, v9, v10),
              String >= 0) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)pv,
                     (struct IInspectable **)this + 33);
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 240,
          (char *)a2,
          0xFFFFFFFFFFFFFFFFuLL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_c1170137b9c637d12f05bebb366a9bad_Traceguids,
      &asc_1803B4A60[v12],
      this,
      String);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)String;
}
