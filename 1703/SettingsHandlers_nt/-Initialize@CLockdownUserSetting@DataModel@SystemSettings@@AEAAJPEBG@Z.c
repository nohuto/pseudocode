/*
 * XREFs of ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801CCD88
 * Callers:
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CCBE0 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801CB498 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x180224534 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::Initialize(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        WCHAR *a2)
{
  __int64 *v2; // rsi
  char *v5; // r15
  char *v6; // r14
  int String; // ebx
  __int64 v8; // rax
  unsigned int v9; // edx
  char *v11[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  v2 = (__int64 *)((char *)this + 264);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
  v5 = (char *)this + 272;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 272,
    (char *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  v6 = (char *)this + 240;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 240,
    (char *)&pszDefault,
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
      memset(v11, 0, 24);
      String = DoesLockdownSidExist(a2, (__int64)v11);
      if ( String >= 0 && v11[0] && *(_WORD *)v11[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v5,
          v11[0],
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
          || (pv = CoTaskMemAlloc(0x208uLL), String = _GetDefaultUserPicturePath((wchar_t *)pv, v9), String >= 0) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)pv,
                     (struct IInspectable **)v2);
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v6,
          (char *)a2,
          0xFFFFFFFFFFFFFFFFuLL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    }
  }
  return (unsigned int)String;
}
