/*
 * XREFs of ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x1801C38E8
 * Callers:
 *     ?AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801C3148 (-AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VPCSystemShieldProviderItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPCSystemShieldProviderItem@DataModel@SystemSettings@@@12@XZ @ 0x1801C2128 (--$Make@VPCSystemShieldProviderItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::CreateInstance(
        char *a1,
        char *a2,
        struct SystemSettings::DataModel::PCSystemShieldProviderItem **a3)
{
  struct SystemSettings::DataModel::PCSystemShieldProviderItem *v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::PCSystemShieldProviderItem *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::PCSystemShieldProviderItem>((__int64 *)&v12);
  v6 = v12;
  if ( v12 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12 + 200,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v6 + 224,
             a1,
             0xFFFFFFFFFFFFFFFFuLL);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v12 = 0LL;
        *a3 = v6;
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 819LL;
    }
    else
    {
      v9 = 818LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x331,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v7;
}
