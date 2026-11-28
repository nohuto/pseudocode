/*
 * XREFs of ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z @ 0x1800FC8EC (--8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180114574 (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x180114604 (--$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILockAppHostLauncherInterop@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockAppHostLauncherInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C5698 (--$As@UILockAppHostLauncherInterop@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180374830 (-BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180374D34 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180375360 (-GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1803754C0 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180375710 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18037765C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377A88 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377B8C (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377CD8 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CPenWorkspaceExperienceManager::OnEventQueued(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct IPropertyStore *a4)
{
  unsigned int ViewWindow; // esi
  HSTRING_HEADER *v7; // rax
  bool v8; // al
  HSTRING_HEADER *v9; // rbx
  struct Windows::Foundation::IPropertyValue *v10; // r8
  HSTRING v11; // r8
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v13; // rax
  bool v14; // al
  HSTRING_HEADER *v15; // rax
  bool v16; // al
  HSTRING_HEADER *v17; // rax
  bool v18; // al
  HSTRING_HEADER *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // ebx
  HSTRING_HEADER *v25; // rax
  bool v26; // al
  int v27; // edx
  HSTRING_HEADER *v28; // rax
  bool v29; // al
  HSTRING_HEADER *v30; // rax
  bool v31; // al
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r9
  HSTRING_HEADER *v35; // rax
  bool v36; // al
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  HSTRING_HEADER *v40; // rax
  bool v41; // al
  HSTRING_HEADER *v42; // rax
  bool v43; // al
  HSTRING_HEADER *v44; // rax
  bool v45; // al
  HSTRING_HEADER *v46; // rax
  bool v47; // al
  __int64 v48; // rcx
  HSTRING_HEADER *v49; // rax
  bool v50; // al
  int Instance; // eax
  __int64 v52; // rdx
  HSTRING_HEADER *v53; // rax
  bool v54; // al
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  CTaskWindow *v56; // [rsp+38h] [rbp-48h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER v58; // [rsp+50h] [rbp-30h] BYREF
  __int64 v59; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  hWnd[1] = (HWND)-2LL;
  string = a3;
  ViewWindow = 0;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288E8);
  v8 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v7);
  v59 = 0LL;
  if ( v8 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v56, a4);
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288F0);
    WindowsDeleteString(string);
    string = 0LL;
    ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
                   (HSTRING)v9[1].Reserved.Reserved1,
                   v10,
                   (__int64)&string);
    v59 = 0LL;
    if ( (ViewWindow & 0x80000000) == 0
      && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         0LL,
                         v11) )
    {
      ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                     (CPenWorkspaceExperienceManager *)((char *)this - 96),
                     hWnd);
      if ( (ViewWindow & 0x80000000) == 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        SetWindowTextW(hWnd[0], StringRawBuffer);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_18;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)&off_1806288F8);
  v14 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v13);
  v59 = 0LL;
  if ( !v14 )
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628888);
    v16 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v15);
    v59 = 0LL;
    if ( v16 )
    {
      CPenWorkspaceExperienceManager::DestroyExperienceView((CPenWorkspaceExperienceManager *)((char *)this - 96));
      return ViewWindow;
    }
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288B0);
    v18 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v17);
    v59 = 0LL;
    if ( v18 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v56, a4);
      LODWORD(string) = -1;
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288B8);
      ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
                     &v56,
                     (__int64)v19[1].Reserved.Reserved1,
                     v20,
                     (__int64)&string);
      v59 = 0LL;
      if ( (ViewWindow & 0x80000000) != 0
        || (int)string < 0
        || (v21 = *((_QWORD *)this + 6)) == 0
        || (v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21), v23 = v22, v22 >= 0) )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v56);
        return ViewWindow;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v56);
      return v23;
    }
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288C0);
    v26 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v25);
    v59 = 0LL;
    if ( v26 )
    {
      v27 = 0;
LABEL_23:
      CPenWorkspaceExperienceManager::SetBorderAccent((CPenWorkspaceExperienceManager *)((char *)this - 96), v27);
      return ViewWindow;
    }
    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288C8);
    v29 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v28);
    v59 = 0LL;
    if ( v29 )
    {
      v27 = 1;
      goto LABEL_23;
    }
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288A0);
    v31 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v30);
    v59 = 0LL;
    if ( v31 )
    {
      v32 = CPenWorkspaceExperienceManager::ShowRemember((CPenWorkspaceExperienceManager *)((char *)this - 96));
      v23 = v32;
      if ( v32 >= 0 )
        return v23;
      v33 = 857LL;
    }
    else
    {
      v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_1806288A8);
      v36 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v35);
      v59 = 0LL;
      if ( v36 )
      {
        v32 = CPenWorkspaceExperienceManager::HideRemember(
                (CPenWorkspaceExperienceManager *)((char *)this - 96),
                v37,
                v38,
                v39);
        v23 = v32;
        if ( v32 >= 0 )
          return v23;
        v33 = 861LL;
      }
      else
      {
        v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628860);
        v41 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v40);
        v59 = 0LL;
        if ( v41 )
        {
          v32 = CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)((char *)this - 96));
          v23 = v32;
          if ( v32 >= 0 )
            return v23;
          v33 = 865LL;
        }
        else
        {
          v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628868);
          v43 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v42);
          v59 = 0LL;
          if ( v43 )
          {
            v32 = CPenWorkspaceExperienceManager::ShowExperienceView((CPenWorkspaceExperienceManager *)((char *)this - 96));
            v23 = v32;
            if ( v32 >= 0 )
              return ViewWindow;
            v33 = 870LL;
          }
          else
          {
            v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628850);
            v45 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v44);
            v59 = 0LL;
            if ( v45 )
            {
              CSingleViewShellExperience::Hide((__int64)this + 24, 0);
              return 0LL;
            }
            v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628858);
            v47 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v46);
            v59 = 0LL;
            if ( v47 )
            {
              v48 = *((_QWORD *)this + 48);
              if ( v48 )
                return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v48 + 72LL))(v48);
              v23 = -2147418113;
              v34 = 2147549183LL;
              v33 = 878LL;
              goto LABEL_28;
            }
            v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628870);
            v50 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v49);
            v59 = 0LL;
            if ( v50 )
            {
              if ( !*((_BYTE *)this + 328) )
                return ViewWindow;
              string = 0LL;
              v56 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              Instance = CoCreateInstance(
                           &GUID_94291a92_7486_487b_bc9a_206a12880f02,
                           0LL,
                           4u,
                           &GUID_c59766f7_d190_4f69_a822_05ca45b201e7,
                           (LPVOID *)&string);
              v23 = Instance;
              if ( Instance >= 0 )
              {
                Instance = Microsoft::WRL::ComPtr<ILockAppHost>::As<ILockAppHostLauncherInterop>(
                             &string,
                             (__int64 *)&v56);
                v23 = Instance;
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(CTaskWindow *, char *))(*(_QWORD *)v56 + 32LL))(
                               v56,
                               (char *)this - 96);
                  v23 = Instance;
                  if ( Instance >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                    return ViewWindow;
                  }
                  v52 = 890LL;
                }
                else
                {
                  v52 = 889LL;
                }
              }
              else
              {
                v52 = 888LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v52,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                (const char *)(unsigned int)Instance);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              return v23;
            }
            v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_180628878);
            v54 = Microsoft::WRL::Wrappers::operator==(&string, (__int64)v53);
            v59 = 0LL;
            if ( !v54 )
              return ViewWindow;
            v32 = CPenWorkspaceExperienceManager::BringToForeground((CPenWorkspaceExperienceManager *)((char *)this - 96));
            v23 = v32;
            if ( v32 >= 0 )
              return ViewWindow;
            v33 = 895LL;
          }
        }
      }
    }
    v34 = (unsigned int)v32;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)v34);
    return v23;
  }
  CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 96), 0);
  return ViewWindow;
}
