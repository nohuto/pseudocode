/*
 * XREFs of ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18037DB20
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z @ 0x1800FC8EC (--8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180114574 (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18037D514 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x18037D738 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued(
        tagRECT *this,
        struct CSingleViewShellExperience *a2,
        CTaskWindow *a3,
        struct IPropertyStore *a4)
{
  int ViewWindow; // ebx
  HSTRING_HEADER *v9; // rax
  bool v10; // al
  HSTRING_HEADER *v11; // rbx
  struct Windows::Foundation::IPropertyValue *v12; // r8
  HSTRING v13; // r8
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v15; // rax
  bool v16; // al
  __int64 v17; // rcx
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  CTaskWindow *v20; // [rsp+38h] [rbp-21h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-19h] BYREF
  HSTRING_HEADER v22; // [rsp+50h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp+Fh]

  hWnd[1] = (HWND)-2LL;
  v20 = a3;
  ViewWindow = 0;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_180628A90);
  v10 = Microsoft::WRL::Wrappers::operator==((HSTRING *)&v20, (__int64)v9);
  v23 = 0LL;
  if ( v10 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v20, a4);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)off_180628A80);
    WindowsDeleteString(0LL);
    string = 0LL;
    ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
                   (HSTRING)v11[1].Reserved.Reserved1,
                   v12,
                   (__int64)&string);
    v23 = 0LL;
    if ( ViewWindow >= 0 )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v13) )
      {
        ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                       (CBaseTrayFlyoutExperienceManager *)&this[-3],
                       hWnd);
        if ( ViewWindow >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          SetWindowTextW(hWnd[0], StringRawBuffer);
        }
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
  }
  else
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)off_180628A88);
    v16 = Microsoft::WRL::Wrappers::operator==((HSTRING *)&v20, (__int64)v15);
    v23 = 0LL;
    if ( v16 )
      CBaseTrayFlyoutExperienceManager::HideFlyout(this - 3);
  }
  v17 = *(_QWORD *)&this[21].right;
  if ( v17 )
    (*(void (__fastcall **)(__int64, struct CSingleViewShellExperience *, CTaskWindow *, struct IPropertyStore *))(*(_QWORD *)v17 + 88LL))(
      v17,
      a2,
      a3,
      a4);
  return (unsigned int)ViewWindow;
}
