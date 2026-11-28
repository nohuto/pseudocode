/*
 * XREFs of ?SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z @ 0x18011D340
 * Callers:
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC (-CommitImportanceVector@ViewWrapperBase@@IEBAXXZ.c)
 *     ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768 (-PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ.c)
 *     ?GetNavigationLevelForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180124970 (-GetNavigationLevelForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAW4NavigationLevel@ViewManage.c)
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z @ 0x1801280B8 (-VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z @ 0x180179B50 (-SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z.c)
 *     ?GetExperienceIdPersistenceIndex@@YA_KPEBG@Z @ 0x180198390 (-GetExperienceIdPersistenceIndex@@YA_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::SetRegistration(ViewWrapperBase *this, struct ViewEventRegistration *a2)
{
  RTL_SRWLOCK *v4; // rsi
  struct IUnknown *v5; // rdx
  ViewManagerBridge *v6; // rcx
  __int64 (__fastcall *v7)(ViewManagerBridge *__hidden, struct IUnknown *, enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *); // rax
  int NavigationLevelForView; // eax
  int v9; // eax
  int v10; // edx
  char v11; // cl
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 ExperienceIdPersistenceIndex; // rax
  int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp+10h]

  v4 = (RTL_SRWLOCK *)((char *)this + 136);
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v17 = v4;
  *((_DWORD *)this + 80) = *((_DWORD *)a2 + 4);
  v5 = (struct IUnknown *)*((_QWORD *)this + 19);
  if ( v5 )
  {
    v6 = *(ViewManagerBridge **)(*((_QWORD *)this + 16) + 424LL);
    v7 = *(__int64 (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *))(*(_QWORD *)v6 + 168LL);
    if ( v7 == ViewManagerBridge::GetNavigationLevelForView )
      NavigationLevelForView = ViewManagerBridge::GetNavigationLevelForView(
                                 v6,
                                 v5,
                                 (enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *)&v16);
    else
      NavigationLevelForView = v7(
                                 v6,
                                 v5,
                                 (enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *)&v16);
    if ( NavigationLevelForView < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x83,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
        (const char *)(unsigned int)NavigationLevelForView);
    }
    else
    {
      v9 = v16;
      if ( v16 )
      {
        v14 = *((_DWORD *)this + 57);
        if ( v16 != *((_DWORD *)this + 56) )
        {
          *((_DWORD *)this + 56) = v16;
          ViewWrapperBase::PushDesiredNavigationLevelToDerivedClass((ViewWrapperBase *)((char *)this - 8));
          v9 = v16;
        }
        if ( v14 == *((_DWORD *)this + 57) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 424LL) + 32LL))(
            *(_QWORD *)(*((_QWORD *)this + 16) + 424LL),
            *((unsigned int *)this + 27));
          v9 = v16;
        }
        if ( (unsigned int)(v9 - 4) <= 1 )
        {
          WindowReadyState::VisibilityChanged((char *)this + 248, 0LL, 1LL);
          WindowReadyState::VisibilityChanged((char *)this + 248, 1LL, 1LL);
        }
      }
    }
  }
  v10 = *((_DWORD *)this + 80);
  if ( (v10 & 4) == 0 )
  {
    v11 = 2;
    if ( (unsigned int)(*((_DWORD *)this + 56) - 4) <= 1 )
      v11 = 4;
    *((_WORD *)this + 122) &= 0xFFF1u;
    *((_WORD *)this + 122) |= (unsigned __int16)(2 * (v11 & 7)) | 1;
  }
  if ( (v10 & 8) == 0 )
  {
    *((_WORD *)this + 122) &= ~0x10u;
    *((_WORD *)this + 122) |= 0x21u;
  }
  ViewWrapperBase::CommitImportanceVector((ViewWrapperBase *)((char *)this - 8));
  if ( WindowsIsStringEmpty(*(HSTRING *)a2) )
  {
    if ( !WindowsIsStringEmpty(*((HSTRING *)a2 + 1)) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a2 + 1), 0LL);
      ExperienceIdPersistenceIndex = GetExperienceIdPersistenceIndex(StringRawBuffer);
      if ( ExperienceIdPersistenceIndex )
        LightweightPropertySet::SetProperty(
          (ViewWrapperBase *)((char *)this + 64),
          L"ExperienceId",
          ExperienceIdPersistenceIndex,
          *((HWND *)this + 26));
    }
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
