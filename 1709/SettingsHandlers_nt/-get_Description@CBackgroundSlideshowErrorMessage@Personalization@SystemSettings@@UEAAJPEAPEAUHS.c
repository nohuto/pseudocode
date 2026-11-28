/*
 * XREFs of ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008A624 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008A72C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800CB004 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18016D90C (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18016D92C (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016F888 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180183CD0 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int v3; // ebx
  int v4; // esi
  bool *v5; // rdx
  int IsWallpaperEnabled; // eax
  unsigned __int16 *v7; // rdx
  HSTRING *v8; // r8
  HSTRING *v9; // r9
  unsigned int v10; // r14d
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  HSTRING *v13; // rdx
  wchar_t *v14; // rcx
  unsigned __int16 **v16; // r8
  int ResourceStringById; // eax
  unsigned __int16 *v18; // rdx
  int v19; // eax
  HSTRING v20; // rcx
  int v21; // eax
  wchar_t *v22; // rcx
  unsigned __int16 *v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h]
  __int64 v25; // [rsp+40h] [rbp-20h]
  unsigned int v26[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HSTRING v30; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803BA170);
  v4 = dword_1803BA378;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v30, v5);
  v10 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x133,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v10;
  }
  if ( (_BYTE)v30 )
  {
    if ( v4 == 1 )
      return (unsigned int)SystemSettings::DataModel::WindowsCreateString(&PreviousValue, (unsigned __int16 *)a2, v8);
    if ( v4 == 2 )
    {
      *(_QWORD *)v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      v27 = -1LL;
      v28 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_Fo"
                                                           "lderNotSupported",
                             (STRSAFE_LPWSTR *)v26,
                             v16);
      v18 = 0LL;
      v3 = ResourceStringById;
      v24 = 0LL;
      v25 = 0LL;
      v23 = 0LL;
      if ( ResourceStringById >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v19 = SystemSettings::DataModel::FormatMessageArgAlloc(
                (SystemSettings::DataModel *)0x400,
                *(const void **)v26,
                0LL,
                0,
                &v23,
                (unsigned __int16 **)&unk_1803BA170);
        v18 = v23;
        v3 = v19;
      }
      v20 = 0LL;
      v30 = 0LL;
      if ( v3 >= 0 )
      {
        if ( v18 )
        {
          v21 = Windows::Internal::String::_InitializeHelper(&v30, (const WCHAR *)v18);
          v20 = v30;
          v3 = v21;
        }
        else
        {
          v3 = -2147467261;
        }
        if ( v3 >= 0 )
        {
          *a2 = v20;
          v20 = 0LL;
        }
        if ( v20 )
          WindowsDeleteString(v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      return (unsigned int)v3;
    }
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
        v22 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_SlowStartup_New";
      }
      else
      {
        if ( v4 != 6 )
          return (unsigned int)v3;
        v22 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_UnusablePlaceholders";
      }
      return (unsigned int)SystemSettings::DataModel::get_TextFromResource(
                             (SystemSettings::DataModel *)v22,
                             v7,
                             (const unsigned __int16 *)a2,
                             v9);
    }
    v13 = a2;
    v14 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_NotEnoughImages";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v14, v13, v8);
  }
  LOBYTE(v30) = 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&v30,
                                            (bool *)v7);
  v3 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    v13 = a2;
    if ( (_BYTE)v30 )
      v14 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByRemoteDesktop";
    else
      v14 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByEaseOfAccess";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v14, v13, v8);
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x138,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
    (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop);
  return (unsigned int)v3;
}
