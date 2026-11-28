/*
 * XREFs of ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180267540
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z @ 0x1800168E4 (-DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewExperienceManager::OnEventQueued(
        CJumpViewExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *__formal)
{
  __int64 v7; // rax
  Microsoft::WRL::Details::Dummy v8; // r8
  HRESULT v9; // ebx
  unsigned int v10; // edx
  __int64 v12; // rax
  CSingleViewShellExperience::HideOptions v13; // edx
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HRESULT v16; // eax
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v17,
    (const wchar_t **)&JumpViewExperienceEvents::DismissForLaunch,
    (Microsoft::WRL::Details::Dummy)eventName);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v7 + 24)) )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v17,
      (const wchar_t **)&JumpViewExperienceEvents::DismissToCaller,
      v8);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v12 + 24)) )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v17,
        (const wchar_t **)&JumpViewExperienceEvents::Focus,
        v14);
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v15 + 24)) )
      {
        if ( sender->_viewWrapper.ptr_
          && sender->_viewState == 2
          && (v16 = sender->m_personality._Myptr->BringToFocus(sender->m_personality._Myptr), v9 = v16, v16 < 0) )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1DCu,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v16);
        }
        else
        {
          v9 = 0;
        }
        if ( v9 < 0 )
        {
          v10 = 598;
          goto LABEL_4;
        }
      }
    }
    else
    {
      LOBYTE(v13) = 1;
      v9 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), v13);
      if ( v9 < 0 )
      {
        v10 = 594;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), Normal);
    if ( v9 < 0 )
    {
      v10 = 589;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v9);
      return (unsigned int)v9;
    }
  }
  return 0LL;
}
