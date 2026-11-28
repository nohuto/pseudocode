/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180188620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x18019B38C (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18019B8B8 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x180224FF4 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18022540C (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetNamedValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v6; // rcx
  const unsigned __int16 *v7; // r8
  const CHAR *v8; // rdx
  SystemSettings::Personalization *v9; // rcx
  char v10; // bl
  char v11; // al
  unsigned __int64 v13; // rdx
  const unsigned __int16 *v14; // r8
  int TimeString; // eax
  unsigned __int64 v16; // rdx
  unsigned int v17; // ebx
  unsigned __int16 v19[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803637D8, v5) )
  {
    if ( !SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v6)
      || ((v10 = 1, SHWindowsPolicy(POLID_NoLockScreenSlideshow, v8))
       || !SystemSettings::Personalization::IsLockScreenAllowed(v9)
       || (_BYTE)dword_1804073E0 && BYTE1(dword_1804073E0)
        ? (v11 = 1)
        : (v11 = 0),
          v11 == 1) )
    {
      v10 = 0;
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803637C8, v7) )
  {
    TimeString = CLockScreenTimeDateHelper::GetTimeString(v19, v13);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180363800, v14) )
    {
      *a3 = 0LL;
      v17 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78F,
        (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)0x80070057LL);
      return v17;
    }
    TimeString = CLockScreenTimeDateHelper::GetDateString(v19, v16);
  }
  v17 = TimeString;
  if ( TimeString >= 0 )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v19, a3);
  return v17;
}
