/*
 * XREFs of ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18017AE78 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18017B000 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180270718 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CStartSingleton::OnSingletonInit(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdi
  int Property; // eax
  int v10[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-D8h]
  struct ITileViewInformation *v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v16[176]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v15[1] = -2LL;
  v12 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v3 = TileDataLayerProvider_CreateInstance(v2, &v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v10[2] = -916407454;
      v10[3] = 1304576632;
      v11 = 0xD0C3C46FFF24828FuLL;
      v7 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, int *, struct ITileViewInformation **))(*(_QWORD *)v7 + 64LL))(
             v7,
             &v10[2],
             &v12);
      v4 = v5;
      if ( v5 >= 0 )
      {
        TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
          v12);
        Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v16, 4LL, v15);
        if ( Property >= 0 )
        {
          *((_BYTE *)this + 168) = LODWORD(v15[0]) == 8;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            50LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\startsingleton.cpp",
            (const char *)(unsigned int)Property);
          *((_BYTE *)this + 168) = 0;
        }
        v4 = 0;
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
        goto LABEL_12;
      }
      v6 = 46LL;
    }
    else
    {
      v6 = 45LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\startsingleton.cpp",
      (const char *)(unsigned int)v5);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    43LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\startsingleton.cpp",
    (const char *)(unsigned int)v3);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v4;
}
