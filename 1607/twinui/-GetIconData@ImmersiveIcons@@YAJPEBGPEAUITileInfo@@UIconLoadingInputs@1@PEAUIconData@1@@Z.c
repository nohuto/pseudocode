/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x180063854
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180063EAC (-GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x180064124 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        CallerIdentity *a1,
        struct ITileInfo *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  char v7; // r14
  unsigned __int64 v8; // rdi
  int AppListIconUri; // eax
  unsigned int v10; // ebx
  char *v11; // rbx
  char v12; // si
  wchar_t *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r14
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rbx
  wchar_t *v20; // r14
  HRESULT v21; // eax
  unsigned __int16 **v22; // r8
  int PackageFullNameFromAppId; // eax
  LPVOID v24; // rbx
  int v25; // eax
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // r11
  __int64 v29; // r10
  LPVOID v30; // rbx
  int v31; // eax
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rbx
  int v35; // eax
  __int64 v36; // rbx
  bool v37; // di
  __int64 v38; // rbx
  int v39; // eax
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // rdx
  int ppv; // [rsp+28h] [rbp-E0h]
  int ppva; // [rsp+28h] [rbp-E0h]
  __int64 *v55; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *v56; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v57; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v58; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t *v59; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+70h] [rbp-98h]
  __int64 v63; // [rsp+78h] [rbp-90h]
  wchar_t *Str; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v65; // [rsp+88h] [rbp-80h]
  __int64 v66; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v67; // [rsp+98h] [rbp-70h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-68h]
  __int64 v69; // [rsp+A8h] [rbp-60h]
  unsigned __int16 v70[4]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-50h]
  __int64 v72; // [rsp+C0h] [rbp-48h]
  __int64 v73; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v74[80]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v74,
    a2);
  v7 = 0;
  Str = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Str);
  v8 = -1LL;
  v65 = -1LL;
  v66 = -1LL;
  AppListIconUri = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppListIconUri(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v74,
                     &Str);
  v10 = AppListIconUri;
  if ( AppListIconUri < 0 )
  {
    v46 = 117LL;
LABEL_80:
    v47 = (unsigned int)AppListIconUri;
    goto LABEL_81;
  }
  v11 = (char *)Str;
  do
    ++v8;
  while ( Str[v8] );
  if ( v8 < 2 )
  {
    v10 = -2147019873;
    v46 = 127LL;
    v47 = 2147947423LL;
LABEL_81:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v47,
      ppv);
    goto LABEL_36;
  }
  v12 = 1;
  if ( *Str == 64 && Str[1] == 123 && Str[v8 - 1] == 125 )
    v7 = 1;
  v13 = wcsstr(Str, L"?");
  if ( !v7 || !v13 )
  {
    AppListIconUri = StringCchCopyW((char *)(a4 + 2), 260LL, v11);
    v10 = AppListIconUri;
    if ( AppListIconUri >= 0 )
    {
      *(_WORD *)a4 = 0;
      goto LABEL_35;
    }
    v46 = 204LL;
    goto LABEL_80;
  }
  v16 = (__int64)(v13 + 1);
  v17 = v8 - 1;
  v59 = v13 + 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str, v14, v15, 1LL);
  v19 = v65;
  if ( v17 < v65 )
  {
    v20 = Str;
    if ( v65 - v17 > 1 || (v18 = v65 - v17, v65 != v17) )
    {
      v19 = v65 - v18;
      memmove(&Str[v17], &Str[v18 + v17], 2 * (v65 - v18 - v17));
      v65 = v19;
    }
    v20[v19] = 0;
    v16 = (__int64)v59;
  }
  v57 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  v21 = CoCreateInstance(
          &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
          0LL,
          1u,
          &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
          &v57);
  v10 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v21,
      ppva);
LABEL_77:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    goto LABEL_36;
  }
  *(_QWORD *)v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v70);
  v71 = -1LL;
  v72 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a1, v70, v22);
  v10 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v48 = 145LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId,
      ppva);
LABEL_76:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v70);
    goto LABEL_77;
  }
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v57 + 40LL))(v57, *(_QWORD *)v70);
  v10 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v48 = 147LL;
    goto LABEL_52;
  }
  v24 = v57;
  v55 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  v25 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 **))(*(_QWORD *)v24 + 72LL))(
          v24,
          &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
          &v55);
  v10 = v25;
  if ( v25 < 0 )
  {
    v49 = 150LL;
    goto LABEL_60;
  }
  v26 = *v55;
  if ( !*((_DWORD *)a3 + 5) )
  {
    v25 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(v26 + 136))(v55, L"unplated");
    v10 = v25;
    if ( v25 < 0 )
    {
      v49 = 156LL;
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v55 + 112))(v55, *a3);
      v10 = v25;
      if ( v25 >= 0 )
        goto LABEL_23;
      v49 = 157LL;
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v49,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v25,
      ppva);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    goto LABEL_76;
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v26 + 112))(v55, a3[4]);
  v10 = v25;
  if ( v25 < 0 )
  {
    v49 = 161LL;
    goto LABEL_60;
  }
LABEL_23:
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v55 + 128))(v55, *((unsigned int *)a3 + 5));
  v10 = v25;
  if ( v25 < 0 )
  {
    v49 = 164LL;
    goto LABEL_60;
  }
  v27 = ImmersiveIcons::DpiToMrtScale(*((unsigned int *)a3 + 4));
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v28 + 120))(v29, v27);
  v10 = v25;
  if ( v25 < 0 )
  {
    v49 = 165LL;
    goto LABEL_60;
  }
  v30 = v57;
  v60 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  v31 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v30 + 56LL))(
          v30,
          &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
          &v60);
  v10 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v31,
      ppva);
LABEL_74:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    goto LABEL_75;
  }
  v32 = v60;
  v58 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  v33 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v32 + 88LL))(
          v32,
          v16,
          &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
          &v58);
  v10 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v33,
      ppva);
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    goto LABEL_74;
  }
  v34 = v58;
  v56 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  v35 = (*(__int64 (__fastcall **)(__int64, __int64 *, wchar_t **))(*(_QWORD *)v34 + 56LL))(v34, v55, &v56);
  v10 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v35,
      ppva);
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    goto LABEL_73;
  }
  v36 = (__int64)v56;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
  v62 = -1LL;
  v63 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v36 + 64LL))(v36, L"AlternateForm", &v61) >= 0 )
  {
    v37 = 1;
    goto LABEL_30;
  }
  v37 = 0;
  if ( *((_DWORD *)a3 + 5) )
    goto LABEL_67;
  v41 = a3[4];
  v59 = 0LL;
  v42 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v55 + 112))(v55, v41);
  if ( v42 < 0 )
  {
    v50 = 184LL;
  }
  else
  {
    v43 = v58;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    v42 = (*(__int64 (__fastcall **)(__int64, __int64 *, wchar_t **))(*(_QWORD *)v43 + 56LL))(v43, v55, &v59);
    if ( v42 >= 0 )
    {
      v44 = (__int64)v56;
      v45 = (__int64)v59;
      if ( v56 != v59 )
      {
        if ( v59 )
        {
          (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)v59 + 8LL))(v59);
          v44 = (__int64)v56;
        }
        v73 = v44;
        v56 = (wchar_t *)v45;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
        v44 = (__int64)v56;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
      v62 = -1LL;
      v63 = -1LL;
      v37 = (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v44 + 64LL))(
              v44,
              L"AlternateForm",
              &v61) >= 0;
      goto LABEL_45;
    }
    v50 = 185LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v50,
    (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v42,
    ppva);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
LABEL_30:
  if ( !*((_DWORD *)a3 + 5) )
  {
LABEL_31:
    v12 = 0;
    goto LABEL_32;
  }
LABEL_67:
  v51 = (__int64)v56;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
  v62 = -1LL;
  v63 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v51 + 64LL))(v51, L"Contrast", &v61) < 0 )
    goto LABEL_31;
LABEL_32:
  v38 = (__int64)v56;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v67);
  v68 = -1LL;
  v69 = -1LL;
  v39 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v38 + 32LL))(v38, &v67);
  v10 = v39;
  if ( v39 < 0 )
  {
    v52 = 195LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v52,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v39,
      ppva);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v67);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
    goto LABEL_72;
  }
  v39 = StringCchCopyW((char *)(a4 + 2), 260LL, (char *)v67);
  v10 = v39;
  if ( v39 < 0 )
  {
    v52 = 196LL;
    goto LABEL_71;
  }
  *(_BYTE *)a4 = v37;
  *(_BYTE *)(a4 + 1) = v12;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v67);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v70);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
LABEL_35:
  v10 = 0;
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Str);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v74);
  return v10;
}
