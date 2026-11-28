/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180374890
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180137A70 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_9911a8b65657a111d2a6f667c7f9cf6d_@@@details@wil@@QEAA@XZ @ 0x180275CC8 (--1-$ScopeExitFn@V_lambda_9911a8b65657a111d2a6f667c7f9cf6d_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Close(CPenWorkspaceExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 49);
  if ( v2 && *((_DWORD *)this + 100) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x223,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    *((_DWORD *)this + 100) = 0;
  }
  v4 = *((_QWORD *)this + 51);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, *((unsigned int *)this + 104));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x229,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    v6 = *((_QWORD *)this + 51);
    *((_DWORD *)this + 104) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *((unsigned int *)this + 105));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    *((_DWORD *)this + 104) = 0;
  }
  v8 = *((_QWORD *)this + 63);
  if ( v8 && *((_DWORD *)this + 128) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x231,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    *((_DWORD *)this + 128) = 0;
  }
  if ( *((_QWORD *)this + 71) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 176LL))(
            *((_QWORD *)this + 70),
            *((_QWORD *)this + 71));
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 567LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    *((_QWORD *)this + 71) = 0LL;
  }
  if ( *((_QWORD *)this + 72) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 192LL))(
            *((_QWORD *)this + 70),
            *((_QWORD *)this + 72));
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 573LL;
      goto LABEL_20;
    }
    *((_QWORD *)this + 72) = 0LL;
  }
  `anonymous namespace'::g_pwsExperienceManager = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 8);
  return 0LL;
}
