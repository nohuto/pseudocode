/*
 * XREFs of ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180158B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x180038000 (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800F3AA8 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180175F30 (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180175F54 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180177E8C (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180187704 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v6; // ecx
  int ResourceStringById; // ebx
  int v8; // r15d
  bool *v9; // rdx
  int IsWallpaperEnabled; // eax
  bool *v11; // rdx
  HSTRING *v12; // r8
  HSTRING *v13; // r9
  unsigned int v14; // edi
  __int64 v15; // rdx
  HSTRING *v16; // rdx
  wchar_t *v17; // rcx
  int String; // eax
  unsigned __int16 **v19; // r8
  wchar_t *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // r12
  unsigned __int16 **v24; // [rsp+28h] [rbp-38h]
  unsigned int v25[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+40h] [rbp-20h]
  unsigned int v28[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h]
  __int64 v30; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  HSTRING v32; // [rsp+A8h] [rbp+48h] BYREF
  DWORD v33; // [rsp+B0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v33 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v33 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
        &asc_180316130[479LL - v6],
        this);
  }
  *a2 = 0LL;
  ResourceStringById = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803A38B0);
  v8 = dword_1803A3AB8;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v32, v9);
  v14 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled < 0 )
  {
    v15 = 307LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundslideshow.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    goto LABEL_42;
  }
  if ( !(_BYTE)v32 )
  {
    LOBYTE(v32) = 0;
    IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                           (SystemSettings::Personalization *)&v32,
                           v11);
    v14 = IsWallpaperEnabled;
    if ( IsWallpaperEnabled < 0 )
    {
      v15 = 312LL;
      goto LABEL_13;
    }
    v16 = a2;
    if ( (_BYTE)v32 )
      v17 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByRemoteDesktop";
    else
      v17 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByEaseOfAccess";
    goto LABEL_16;
  }
  switch ( v8 )
  {
    case 1:
      String = SystemSettings::DataModel::WindowsCreateString(
                 (SystemSettings::DataModel *)&pszDefault,
                 (unsigned __int16 *)a2,
                 v12);
      goto LABEL_34;
    case 2:
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      v29 = -1LL;
      v30 = -1LL;
      *(_QWORD *)v25 = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_Fo"
                                                           "lderNotSupported",
                             (STRSAFE_LPWSTR *)v28,
                             v19);
      v26 = 0LL;
      v27 = 0LL;
      if ( ResourceStringById >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
        v26 = -1LL;
        v27 = -1LL;
        ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                               (SystemSettings::DataModel *)0x400,
                               *(const void **)v28,
                               0LL,
                               0,
                               (STRSAFE_LPWSTR *)v25,
                               (unsigned __int16 **)&unk_1803A38B0);
      }
      v32 = 0LL;
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                               &v32,
                               (const WCHAR **)v25);
        if ( ResourceStringById >= 0 )
        {
          *a2 = v32;
          v32 = 0LL;
        }
      }
      Windows::Internal::String::~String(&v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      goto LABEL_35;
    case 4:
      v16 = a2;
      v17 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_NotEnoughImages";
LABEL_16:
      String = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v17, v16, v12);
      goto LABEL_34;
    case 5:
      v20 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_SlowStartup_New";
      break;
    case 6:
      v20 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_UnusablePlaceholders";
      break;
    default:
      goto LABEL_35;
  }
  String = SystemSettings::DataModel::get_TextFromResource(
             (SystemSettings::DataModel *)v20,
             (const unsigned __int16 *)v11,
             (const unsigned __int16 *)a2,
             v13);
LABEL_34:
  ResourceStringById = String;
LABEL_35:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *p_TlsValue;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v24) = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
      &asc_180316130[v22],
      this,
      v24,
      *(_QWORD *)v25,
      v26,
      v27);
  }
  v14 = ResourceStringById;
LABEL_42:
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v33);
  return v14;
}
