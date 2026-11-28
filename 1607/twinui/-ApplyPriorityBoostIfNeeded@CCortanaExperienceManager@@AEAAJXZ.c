/*
 * XREFs of ?ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F6CE0
 * Callers:
 *     ?OnPriorityBoostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6CB0 (-OnPriorityBoostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7EA0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9CE8 (--$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIV.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BoostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DE60 (-BoostPriority@ViewWrapperBase@@UEAAJXZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::ApplyPriorityBoostIfNeeded(CCortanaExperienceManager *this)
{
  int v1; // ebx
  char *v2; // rdi
  _QWORD *v3; // rcx
  int v4; // eax
  __int64 (__fastcall *v5)(ViewWrapperBase *__hidden); // rax
  int v6; // eax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int cData; // [rsp+28h] [rbp-19h]
  ViewWrapperBase *v11[2]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  ViewWrapperBase **v13; // [rsp+68h] [rbp+27h]
  int v14; // [rsp+70h] [rbp+2Fh]
  int v15; // [rsp+74h] [rbp+33h]
  char *v16; // [rsp+78h] [rbp+37h]
  int v17; // [rsp+80h] [rbp+3Fh]
  int v18; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v11[1] = (ViewWrapperBase *)-2LL;
  v1 = 0;
  v2 = (char *)this + 432;
  if ( *((_DWORD *)this + 108) )
  {
    v3 = (_QWORD *)((char *)this + 480);
    if ( *v3 )
    {
      v11[0] = 0LL;
      v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPriorityManipulator>(
             v3,
             (__int64 *)v11);
      v1 = v4;
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5FF,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v4,
          cData);
      if ( v1 >= 0 )
      {
        v5 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden))(*(_QWORD *)v11[0] + 48LL);
        v6 = v5 == ViewWrapperBase::BoostPriority ? ViewWrapperBase::BoostPriority(v11[0]) : ((__int64 (*)(void))v5)();
        v1 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x602,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v6,
            cData);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    }
  }
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x200000000000uLL) )
  {
    LODWORD(v11[0]) = v1;
    v13 = v11;
    v14 = 4;
    v15 = 0;
    v16 = v2;
    v17 = 4;
    v18 = 0;
    TlgWrite(v8, &unk_180685BBD, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x607,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v1,
      cData);
  return (unsigned int)v1;
}
