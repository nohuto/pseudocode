/*
 * XREFs of ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801AB088
 * Callers:
 *     ?InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801AB340 (-InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z @ 0x1801A9528 (-DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z.c)
 *     ?SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z @ 0x1801E0660 (-SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F67B4 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ?GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspectable@@@Z @ 0x1801F6B4C (-GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspect.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::Initialize(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        SystemSettings::DataModel::CUserManagerSingleton *a2)
{
  struct IUserData *v4; // rbx
  int *Value; // rdi
  unsigned int v6; // ecx
  int UserTilePathBySize; // esi
  __int64 v8; // rax
  SystemSettings::DataModel::CUserManagerSingleton *v9; // rcx
  int Property; // eax
  size_t *StringRawBuffer; // rax
  SystemSettings::DataModel::CUserManagerSingleton *v12; // rcx
  unsigned __int16 *v13; // rdx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // r14
  int v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  struct IUserData *v20; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Dst[264]; // [rsp+50h] [rbp-B0h] BYREF

  LODWORD(v19) = -1;
  v4 = 0LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v19) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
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
        &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
        &asc_180323AA0[479LL - v6],
        this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 256,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 224,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  UserTilePathBySize = 0;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a2 + v8) );
    if ( v8 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      UserTilePathBySize = DoesLockdownSidExist(a2, &v20);
      if ( UserTilePathBySize >= 0 )
      {
        v4 = v20;
        if ( v20 )
        {
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v9, v4, L"username", &string);
          v4 = 0LL;
          UserTilePathBySize = Property;
          if ( Property >= 0 )
          {
            StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 256,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
            UserTilePathBySize = SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize(
                                   v12,
                                   (const unsigned __int16 *)a2,
                                   0x30u,
                                   (struct IInspectable **)this + 31);
            if ( UserTilePathBySize < 0 )
            {
              UserTilePathBySize = SystemSettings::DataModel::SHGetDefaultUserPicturePath(Dst, v13, v14);
              if ( UserTilePathBySize >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
                UserTilePathBySize = SystemSettings::DataModel::PropValueHelper::CreateString(
                                       Dst,
                                       (struct IInspectable **)this + 31);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 224,
              (size_t *)a2,
              0xFFFFFFFFFFFFFFFFuLL);
          }
          WindowsDeleteString(string);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = (__int64)v4;
    else
      v16 = 479LL - v15;
    v18 = UserTilePathBySize;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
      &asc_180323AA0[v16],
      this,
      v18,
      v19);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)UserTilePathBySize;
}
