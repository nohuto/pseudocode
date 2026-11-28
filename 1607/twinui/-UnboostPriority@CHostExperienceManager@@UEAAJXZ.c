/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB380
 * Callers:
 *     ?OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FB9A0 (-OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9CE8 (--$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIV.c)
 *     ?Instance@ExperienceHostLogging@@KAPEAV1@XZ @ 0x1800DAE74 (-Instance@ExperienceHostLogging@@KAPEAV1@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnboostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DF20 (-UnboostPriority@ViewWrapperBase@@UEAAJXZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::UnboostPriority(CHostExperienceManager *this)
{
  int v1; // ebx
  _DWORD *v2; // rdi
  int v3; // eax
  int v4; // eax
  _QWORD *v5; // rcx
  int v6; // eax
  __int64 (__fastcall *v7)(ViewWrapperBase *__hidden); // rax
  int v8; // eax
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  int cData; // [rsp+28h] [rbp-19h]
  ViewWrapperBase *v13[2]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  ViewWrapperBase **v15; // [rsp+68h] [rbp+27h]
  int v16; // [rsp+70h] [rbp+2Fh]
  int v17; // [rsp+74h] [rbp+33h]
  _DWORD *v18; // [rsp+78h] [rbp+37h]
  int v19; // [rsp+80h] [rbp+3Fh]
  int v20; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v13[1] = (ViewWrapperBase *)-2LL;
  v1 = 0;
  v2 = (_DWORD *)((char *)this + 348);
  v3 = *((_DWORD *)this + 87);
  if ( v3 )
  {
    v4 = v3 - 1;
    *v2 = v4;
    if ( !v4 )
    {
      v5 = (_QWORD *)((char *)this + 120);
      if ( *v5 )
      {
        v13[0] = 0LL;
        v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPriorityManipulator>(
               v5,
               (__int64 *)v13);
        v1 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAD,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
            (const char *)(unsigned int)v6,
            cData);
        if ( v1 >= 0 )
        {
          v7 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden))(*(_QWORD *)v13[0] + 56LL);
          v8 = v7 == ViewWrapperBase::UnboostPriority
             ? ViewWrapperBase::UnboostPriority(v13[0])
             : ((__int64 (*)(void))v7)();
          v1 = v8;
          if ( v8 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB0,
              (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
              (const char *)(unsigned int)v8,
              cData);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
      }
    }
  }
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)ExperienceHostLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x200000000000uLL) )
  {
    LODWORD(v13[0]) = v1;
    v15 = v13;
    v16 = 4;
    v17 = 0;
    v18 = v2;
    v19 = 4;
    v20 = 0;
    TlgWrite(v10, &unk_1806874EA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v1,
      cData);
  return (unsigned int)v1;
}
