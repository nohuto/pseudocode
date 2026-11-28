/*
 * XREFs of ?GetProperty@RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180031980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059CC0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18006DDDC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::GetProperty(
        SystemSettings::DataModel **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned __int8 v7; // al
  int Boolean; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  int v11; // eax
  const unsigned __int16 *v12; // r8
  unsigned __int16 **v13; // r8
  int ResourceStringById; // eax
  __int64 v15; // rdx
  void *v16; // rcx
  void *v17; // rcx
  unsigned __int16 **v18; // r8
  int v19; // eax
  unsigned __int16 **v20; // r8
  int v21; // eax
  int String; // eax
  __int64 v23; // rdx
  unsigned __int16 *v25; // [rsp+28h] [rbp-48h] BYREF
  __int64 v26; // [rsp+30h] [rbp-40h]
  __int64 v27; // [rsp+38h] [rbp-38h]
  unsigned __int16 v28[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v29; // [rsp+48h] [rbp-28h]
  __int64 v30; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v31[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned __int8 v33; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802BE5E0, (const unsigned __int16 *)a3) )
  {
    v7 = (*((__int64 (__fastcall **)(SystemSettings::DataModel **))*this + 28))(this);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    if ( Boolean < 0 )
    {
      v9 = 186LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)Boolean,
        -2);
      return (unsigned int)Boolean;
    }
    return (unsigned int)Boolean;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802BE608, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802BE478, v10) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             this[29],
                             (const unsigned __int16 *)&v25,
                             v13);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v15 = 197LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v16 = &v25;
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
        return (unsigned int)Boolean;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v25, a3);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v15 = 198LL;
        goto LABEL_14;
      }
      v17 = &v25;
LABEL_30:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802BA8B8, v12) )
    {
      Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(
                  (SystemSettings::DataModel::CActionSetting *)this,
                  (HSTRING)a2,
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 212LL;
        goto LABEL_33;
      }
      return (unsigned int)Boolean;
    }
    *(_QWORD *)v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
    v29 = -1LL;
    v30 = -1LL;
    v19 = SystemSettings::DataModel::GetResourceStringById(this[29], v28, v18);
    Boolean = v19;
    if ( v19 >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
      v26 = -1LL;
      v27 = -1LL;
      v21 = SystemSettings::DataModel::GetResourceStringById(this[28], (const unsigned __int16 *)&v25, v20);
      Boolean = v21;
      if ( v21 >= 0 )
      {
        memset(v31, 0, sizeof(v31));
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   v31,
                   L"%ws: %ws",
                   *(_QWORD *)v28,
                   v25,
                   -2LL);
        Boolean = String;
        if ( String >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v31[0], a3);
          Boolean = String;
          if ( String >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
            v17 = v28;
            goto LABEL_30;
          }
          v23 = 208LL;
        }
        else
        {
          v23 = 207LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)String);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xCD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)v21);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v19);
    }
    v16 = v28;
    goto LABEL_15;
  }
  v11 = (*((__int64 (__fastcall **)(SystemSettings::DataModel **, unsigned __int8 *))*this + 29))(this, &v33);
  Boolean = v11;
  if ( v11 >= 0 )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v33, a3);
    if ( Boolean < 0 )
    {
      v9 = 192LL;
      goto LABEL_33;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xBF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v11);
  }
  return (unsigned int)Boolean;
}
