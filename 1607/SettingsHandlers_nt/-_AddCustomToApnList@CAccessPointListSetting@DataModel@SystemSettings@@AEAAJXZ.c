/*
 * XREFs of ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1898
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009F500 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800A1ED8 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x18009CD70 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1800A69C8 (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  SystemSettings::DataModel::CAccessPointListSetting *v1; // r15
  int *Value; // rsi
  unsigned int v3; // ecx
  const enum MBN_AUTH_PROTOCOL *v4; // rax
  enum MBN_AUTH_PROTOCOL *v5; // rbx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // r14d
  int v8; // r13d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  SystemSettings::DataModel::CAccessPointListSetting *v12; // rcx
  struct IInspectable *v13; // rbx
  char *StringRawBuffer; // rax
  unsigned int v15; // edx
  enum MBN_AUTH_PROTOCOL *v16; // rbx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // [rsp+30h] [rbp-78h] BYREF
  HSTRING string; // [rsp+38h] [rbp-70h] BYREF
  struct IInspectable *v22; // [rsp+40h] [rbp-68h] BYREF
  int *p_TlsValue; // [rsp+48h] [rbp-60h]
  int TlsValue; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+58h] [rbp-50h]
  int *v26; // [rsp+60h] [rbp-48h]
  DWORD v28; // [rsp+B8h] [rbp+10h] BYREF
  const enum MBN_AUTH_PROTOCOL *v29; // [rsp+C0h] [rbp+18h]
  const enum MBN_AUTH_PROTOCOL *v30; // [rsp+C8h] [rbp+20h] BYREF

  v25 = -2LL;
  v1 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x63u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x63u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v3],
        v1);
  }
  v4 = (const enum MBN_AUTH_PROTOCOL *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v29 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v30 = v4;
  if ( !v4 )
  {
    ResourceStringById = -2147024882;
    goto LABEL_34;
  }
  v5 = (enum MBN_AUTH_PROTOCOL *)(v30 + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v30 + 18));
  *((_QWORD *)v5 + 1) = -1LL;
  *((_QWORD *)v5 + 2) = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointCustom",
                         (STRSAFE_LPWSTR *)v5,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    if ( (*((_BYTE *)v1 + 4088) & 1) != 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v30,
        (char *)v1 + 4096,
        0xFFFFFFFFFFFFFFFFuLL);
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v1 + 6304,
                             (char *)v1 + 4096,
                             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( ResourceStringById >= 0 )
    {
      v8 = 2;
      if ( (*((_BYTE *)v1 + 4088) & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)(v30 + 6),
          (char *)v1 + 4298,
          0xFFFFFFFFFFFFFFFFuLL);
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)v1 + 6328,
                               (char *)v1 + 4298,
                               0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( ResourceStringById >= 0 )
      {
        v22 = 0LL;
        v9 = *((_DWORD *)v1 + 1333);
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( !v10 )
          {
            v8 = 1;
            goto LABEL_28;
          }
          v11 = v10 - 1;
          if ( !v11 )
          {
LABEL_28:
            *((_DWORD *)v30 + 24) = v8;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            ResourceStringById = SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                                   v12,
                                   v30 + 24,
                                   &v22);
            if ( ResourceStringById >= 0 )
            {
              v13 = v22;
              WindowsDeleteString(0LL);
              string = 0LL;
              ResourceStringById = ((__int64 (__fastcall *)(struct IInspectable *, HSTRING *))v13->lpVtbl[3].AddRef)(
                                     v13,
                                     &string);
              if ( ResourceStringById >= 0 )
              {
                StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
                ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)v1 + 6376,
                                       StringRawBuffer,
                                       0xFFFFFFFFFFFFFFFFuLL);
                if ( ResourceStringById >= 0 )
                {
                  try
                  {
                    ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                      (_QWORD *)v1 + 106,
                      &v30);
                    v30 = 0LL;
                  }
                  catch ( ATL::CAtlException v20 )
                  {
                    LODWORD(v29) = v20;
                    if ( v20 < 0
                      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                    {
                      v18 = (unsigned int)(5 * (*p_TlsValue + 1));
                      if ( (unsigned int)v18 > 0x1E1 )
                        v19 = 0LL;
                      else
                        v19 = 479 - v18;
                      WPP_SF_sD(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        100,
                        (unsigned int)&WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                        (unsigned int)&asc_180390020[v19],
                        v20);
                    }
                    v1 = this;
                    Value = p_TlsValue;
                    ResourceStringById = (int)v29;
                  }
                }
              }
              WindowsDeleteString(string);
              string = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            goto LABEL_34;
          }
          if ( v11 == 1 )
          {
            v8 = 3;
            goto LABEL_28;
          }
        }
        v8 = 0;
        goto LABEL_28;
      }
    }
  }
LABEL_34:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1,
        ResourceStringById);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v15],
        v1,
        ResourceStringById);
  }
  v16 = (enum MBN_AUTH_PROTOCOL *)v30;
  v30 = 0LL;
  v29 = v16;
  if ( v16 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v16 + 18));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v16 + 12));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v16 + 6));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    operator delete(v16);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)ResourceStringById;
}
