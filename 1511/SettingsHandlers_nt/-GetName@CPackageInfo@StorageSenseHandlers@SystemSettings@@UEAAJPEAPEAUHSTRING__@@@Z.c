/*
 * XREFs of ?GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180251790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180251F58 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v6; // ecx
  __int64 v7; // rdi
  HRESULT PackageFullName; // ebx
  __int64 v9; // rdi
  SystemSettings::StorageSenseHandlers::CAppInfo *v10; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v12; // edx
  __int64 v13; // r14
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  PCNZWCH sourceString; // [rsp+48h] [rbp-18h] BYREF
  UINT32 length[2]; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  int v21; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v22; // [rsp+B0h] [rbp+50h] BYREF
  SystemSettings::StorageSenseHandlers::CAppInfo *v23; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        &asc_18033BE00[479LL - v6],
        this);
  }
  v23 = 0LL;
  v7 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  PackageFullName = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::StorageSenseHandlers::CAppInfo **))(*(_QWORD *)v7 + 48LL))(
                      v7,
                      0LL,
                      &v23);
  if ( PackageFullName >= 0 )
  {
    v9 = *((_QWORD *)this + 4);
    v21 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v21) >= 0 && v21 == 1 )
    {
      PackageFullName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v23 + 48LL))(
                          v23,
                          a2);
    }
    else
    {
      v10 = v23;
      WindowsDeleteString(0LL);
      string = 0LL;
      PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(v10, &string);
      if ( PackageFullName >= 0 )
      {
        v16 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        PackageFullName = AppXGetPackageSid(StringRawBuffer, &v16);
        if ( PackageFullName >= 0 )
        {
          sourceString = 0LL;
          *(_QWORD *)length = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
          *(_QWORD *)length = -1LL;
          v20 = -1LL;
          PackageFullName = LookupAppContainerDisplayName(v16, &sourceString);
          if ( PackageFullName >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
            PackageFullName = WindowsCreateString(sourceString, length[0], a2);
          }
          AppXFreeMemory(v16);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        }
      }
      WindowsDeleteString(string);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
      &asc_18033BE00[v13],
      this,
      PackageFullName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)PackageFullName;
}
