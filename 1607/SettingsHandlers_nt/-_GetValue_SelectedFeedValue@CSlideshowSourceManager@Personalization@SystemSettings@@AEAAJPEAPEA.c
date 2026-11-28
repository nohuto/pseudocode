/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A8BC
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801972D0 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180078984 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18007E1B0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801A5DC4 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  bool v4; // r14
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  struct ILSCSlideshowFeedManager *v6; // rbx
  int ResourceStringById; // edi
  unsigned int v8; // ebx
  void *v9; // rcx
  WCHAR *v10; // rcx
  HSTRING *v11; // r8
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable *v13; // rcx
  HSTRING v15; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF
  PCNZWCH sourceString; // [rsp+90h] [rbp+50h] BYREF
  struct ILSCSlideshowFeedManager *v19; // [rsp+98h] [rbp+58h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  v4 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v5, &v19) < 0 )
  {
LABEL_17:
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                           &string,
                           v11);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
    }
    WindowsDeleteString(string);
    string = 0LL;
LABEL_20:
    if ( ResourceStringById >= 0 )
      goto LABEL_24;
    goto LABEL_21;
  }
  LODWORD(string) = 0;
  v6 = v19;
  ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v19 + 48LL))(
                         v19,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    if ( (_DWORD)string )
    {
      sourceString = 0LL;
      pv[0] = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCNZWCH *, LPVOID *))(*(_QWORD *)v6 + 72LL))(
                             v6,
                             &sourceString,
                             pv);
      if ( ResourceStringById >= 0 )
      {
        v15 = 0LL;
        if ( sourceString )
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&v15, sourceString);
        else
          ResourceStringById = -2147467261;
        v8 = 0;
        if ( ResourceStringById >= 0 )
        {
          while ( v8 < *((_DWORD *)this + 62) )
          {
            if ( Windows::Internal::operator==((HSTRING *)(*((_QWORD *)this + 30) + 8 * (3LL * v8 + 1)), &v15) )
            {
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                     *(HSTRING *)(*((_QWORD *)this + 30) + 24LL * v8),
                                     a2);
              v4 = ResourceStringById >= 0;
              break;
            }
            ++v8;
          }
        }
        Windows::Internal::String::~String(&v15);
      }
      v9 = pv[0];
      pv[0] = 0LL;
      CoTaskMemFree(v9);
      v10 = (WCHAR *)sourceString;
      sourceString = 0LL;
      CoTaskMemFree(v10);
    }
    if ( ResourceStringById >= 0 )
    {
      if ( v4 )
        goto LABEL_20;
      goto LABEL_17;
    }
  }
LABEL_21:
  v13 = *a2;
  *a2 = 0LL;
  if ( v13 )
    ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
  *a2 = 0LL;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ResourceStringById;
}
