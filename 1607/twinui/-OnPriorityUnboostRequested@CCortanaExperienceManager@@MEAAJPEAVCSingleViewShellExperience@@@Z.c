/*
 * XREFs of ?OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6DE0
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801108B0 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9CE8 (--$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIV.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnboostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DF20 (-UnboostPriority@ViewWrapperBase@@UEAAJXZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::OnPriorityUnboostRequested(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v2; // ebx
  _DWORD *v3; // rdi
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // rcx
  int v7; // eax
  __int64 (__fastcall *v8)(ViewWrapperBase *__hidden); // rax
  int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v12; // rcx
  int cData; // [rsp+28h] [rbp-19h]
  ViewWrapperBase *v14[2]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  ViewWrapperBase **v16; // [rsp+68h] [rbp+27h]
  int v17; // [rsp+70h] [rbp+2Fh]
  int v18; // [rsp+74h] [rbp+33h]
  _DWORD *v19; // [rsp+78h] [rbp+37h]
  int v20; // [rsp+80h] [rbp+3Fh]
  int v21; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v14[1] = (ViewWrapperBase *)-2LL;
  v2 = 0;
  v3 = (_DWORD *)((char *)this + 344);
  v4 = *((_DWORD *)this + 86);
  if ( v4 )
  {
    v5 = v4 - 1;
    *v3 = v5;
    if ( !v5 )
    {
      v6 = (_QWORD *)((char *)this + 392);
      if ( *v6 )
      {
        v14[0] = 0LL;
        v7 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPriorityManipulator>(
               v6,
               (__int64 *)v14);
        v2 = v7;
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x61B,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v7,
            cData);
        if ( v2 >= 0 )
        {
          v8 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden))(*(_QWORD *)v14[0] + 56LL);
          v9 = v8 == ViewWrapperBase::UnboostPriority
             ? ViewWrapperBase::UnboostPriority(v14[0])
             : ((__int64 (*)(void))v8)();
          v2 = v9;
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x61E,
              (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (const char *)(unsigned int)v9,
              cData);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      }
    }
  }
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
  {
    LODWORD(v14[0]) = v2;
    v16 = v14;
    v17 = 4;
    v18 = 0;
    v19 = v3;
    v20 = 4;
    v21 = 0;
    TlgWrite(v12, &unk_1806874EA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x624,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      cData);
  return (unsigned int)v2;
}
