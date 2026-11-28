/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377B8C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ @ 0x1800D706C (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1803758C0 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180375A60 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377E94 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CPenWorkspaceExperienceManager *v5; // rcx
  int IsScreenLocked; // eax
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v14; // [rsp+30h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::__private_IsEnabledPreCheck((__int64)this, a2, a3, a4);
  if ( !*((_QWORD *)this + 60) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x573,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( !*((_DWORD *)this + 139) )
  {
    v14 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v5, &v14);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57A,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    v8 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1404LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    if ( !v14 )
    {
      v8 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1408LL;
        goto LABEL_8;
      }
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 60) + 80LL))(*((_QWORD *)this + 60));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1410LL;
      goto LABEL_8;
    }
    v11 = *((_QWORD *)this + 60);
    *((_DWORD *)this + 139) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v11 + 112LL))(
            v11,
            (char *)this + 64,
            (char *)this + 556);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x584,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
  }
  return 0LL;
}
