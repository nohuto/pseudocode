/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018E3CC
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18018AE50 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180091860 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18019B7E0 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  bool v4; // r15
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  struct ILSCSlideshowFeedManager *v6; // rbx
  int ResourceStringById; // edi
  HSTRING v8; // rbx
  __int64 v9; // r14
  void *v10; // rcx
  unsigned __int16 *v11; // rcx
  HSTRING *v12; // r8
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable *v14; // rcx
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-18h] BYREF
  HSTRING v18; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int16 *v19; // [rsp+90h] [rbp+50h] BYREF
  struct ILSCSlideshowFeedManager *v20; // [rsp+98h] [rbp+58h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  v4 = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v5, &v20) < 0 )
  {
LABEL_18:
    WindowsDeleteString(0LL);
    v18 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_Us"
                                                         "eLocalFoldersEntry",
                           &v18,
                           v12);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
    }
    WindowsDeleteString(v18);
LABEL_21:
    if ( ResourceStringById >= 0 )
      goto LABEL_25;
    goto LABEL_22;
  }
  LODWORD(v18) = 0;
  v6 = v20;
  ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v20 + 48LL))(
                         v20,
                         &v18);
  if ( ResourceStringById >= 0 )
  {
    if ( (_DWORD)v18 )
    {
      v19 = 0LL;
      pv[0] = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v6 + 72LL))(
                             v6,
                             &v19,
                             pv);
      if ( ResourceStringById >= 0 )
      {
        v8 = 0LL;
        string = 0LL;
        if ( v19 )
        {
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)v19);
          v8 = string;
        }
        else
        {
          ResourceStringById = -2147467261;
        }
        v9 = 0LL;
        if ( ResourceStringById >= 0 )
        {
          while ( (unsigned int)v9 < *((_DWORD *)this + 62) )
          {
            if ( Windows::Internal::operator==((HSTRING *)(*((_QWORD *)this + 30) + 8 * (v9 + 2 * v9 + 1)), &string) )
            {
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                     *(HSTRING *)(*((_QWORD *)this + 30) + 24 * v9),
                                     a2);
              v4 = ResourceStringById >= 0;
              break;
            }
            v9 = (unsigned int)(v9 + 1);
          }
        }
        if ( v8 )
          WindowsDeleteString(v8);
      }
      v10 = pv[0];
      pv[0] = 0LL;
      CoTaskMemFree(v10);
      v11 = v19;
      v19 = 0LL;
      CoTaskMemFree(v11);
    }
    if ( ResourceStringById >= 0 )
    {
      if ( v4 )
        goto LABEL_21;
      goto LABEL_18;
    }
  }
LABEL_22:
  v14 = *a2;
  *a2 = 0LL;
  if ( v14 )
    ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
  *a2 = 0LL;
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)ResourceStringById;
}
