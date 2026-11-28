/*
 * XREFs of ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x180196BCC
 * Callers:
 *     ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180196014 (-GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PE.c)
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801DDD88 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDisplayNameValid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180029EBC (-IsDisplayNameValid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x18005A864 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180196EFC (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::GetLaunchableAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::PenSettings::AppInfo *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  char v10; // si
  bool v11; // al
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  SystemSettings::PenSettings *RawBuffer; // rax
  const unsigned __int16 *v17; // rdx
  SystemSettings::PenSettings *v18; // rax
  const unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  const char *v22; // r9
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v25[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v27; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+78h] [rbp+20h]

  v25[1] = (HSTRING)-2LL;
  v27 = 0;
  v7 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *, struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, struct SystemSettings::PenSettings::AppInfo *))(*(_QWORD *)this + 704LL))(
         this,
         &v27,
         a3,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = 1;
  v11 = v27 != 1;
  *((_BYTE *)a3 + 64) = v27 != 1;
  if ( v11 )
  {
    WindowsDeleteString(0LL);
    v25[0] = 0LL;
    v12 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, HSTRING *))(*(_QWORD *)this + 176LL))(this, v25);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
        (const char *)(unsigned int)v12);
LABEL_17:
      WindowsDeleteString(v25[0]);
      return v8;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *))(*(_QWORD *)a2 + 48LL))(
            a2,
            this,
            &v24);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
        (const char *)(unsigned int)v13);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_17;
    }
    v14 = v24;
    WindowsDeleteString(0LL);
    string = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 48LL))(v14, &string);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_9;
    }
    RawBuffer = (SystemSettings::PenSettings *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(v25, 0LL);
    if ( SystemSettings::PenSettings::IsBlockedAumid(RawBuffer, v17)
      || (v18 = (SystemSettings::PenSettings *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&string, 0LL),
          !SystemSettings::PenSettings::IsDisplayNameValid(v18, v19)) )
    {
      v10 = 0;
    }
    *((_BYTE *)a3 + 64) = v10;
    try
    {
      v20 = (unsigned __int16 *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(v25, 0LL);
      std::wstring::assign((void **)a3, v20);
      v21 = (unsigned __int16 *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&string, 0LL);
      std::wstring::assign((void **)a3 + 4, v21);
    }
    catch ( ... )
    {
      v28 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x3D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
              v22);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v8 = v28;
      goto LABEL_17;
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    WindowsDeleteString(v25[0]);
  }
  return 0LL;
}
