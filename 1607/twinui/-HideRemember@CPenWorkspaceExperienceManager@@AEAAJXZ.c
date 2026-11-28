/*
 * XREFs of ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180375710
 * Callers:
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_N@Z @ 0x180375430 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_N@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ @ 0x1800D706C (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1803758C0 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180375A60 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::HideRemember(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CPenWorkspaceExperienceManager *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r9
  int IsScreenLocked; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v17; // [rsp+30h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::__private_IsEnabledPreCheck((__int64)this, a2, a3, a4);
  if ( !*((_QWORD *)this + 60) )
  {
    v6 = -2147467259;
    v7 = 1424LL;
    v8 = 2147500037LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)v8);
    return v6;
  }
  if ( *((_DWORD *)this + 139) )
  {
    v17 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v5, &v17);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x597,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    if ( !v17 )
    {
      v11 = CPenWorkspaceExperienceManager::MoveToZBand(this, 13LL);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x59B,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
    }
    v12 = *((_QWORD *)this + 60);
    v13 = *((unsigned int *)this + 139);
    *((_DWORD *)this + 139) = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 120LL))(v12, v13);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A0,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 60) + 88LL))(*((_QWORD *)this + 60));
    v6 = v15;
    if ( v15 < 0 )
    {
      v8 = (unsigned int)v15;
      v7 = 1441LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
