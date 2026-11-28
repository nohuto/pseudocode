/*
 * XREFs of ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180365BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z @ 0x18003F63C (-DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z @ 0x1800FC8EC (--8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CJumpViewExperienceManager::OnEventQueued(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v6; // rax
  bool v7; // al
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HSTRING_HEADER *v12; // rax
  bool v13; // al
  HSTRING_HEADER *v14; // rax
  bool v15; // al
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v16; // rdx
  ExperienceManagerUtils *v17; // rcx
  HWND v18; // rax
  HSTRING v19[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v19[1] = (HSTRING)-2LL;
  v19[0] = a3;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v20,
         (const WCHAR **)&JumpViewExperienceEvents::DismissForLaunch);
  v7 = Microsoft::WRL::Wrappers::operator==(v19, (__int64)v6);
  v21 = 0LL;
  if ( v7 )
  {
    v8 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), 0);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 587LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  else
  {
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v20,
            (const WCHAR **)&JumpViewExperienceEvents::DismissToCaller);
    v13 = Microsoft::WRL::Wrappers::operator==(v19, (__int64)v12);
    v21 = 0LL;
    if ( v13 )
    {
      v8 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), 1);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 592LL;
        goto LABEL_4;
      }
    }
    else
    {
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v20,
              (const WCHAR **)&JumpViewExperienceEvents::Focus);
      v15 = Microsoft::WRL::Wrappers::operator==(v19, (__int64)v14);
      v21 = 0LL;
      if ( v15 )
      {
        v17 = (ExperienceManagerUtils *)*((_QWORD *)a2 + 4);
        if ( v17 )
        {
          if ( *((_DWORD *)a2 + 12) == 2 )
          {
            v18 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v17, v16);
            SetFocus(v18);
          }
        }
      }
    }
  }
  return 0LL;
}
