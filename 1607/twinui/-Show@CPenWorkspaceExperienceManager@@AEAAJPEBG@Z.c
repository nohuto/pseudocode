/*
 * XREFs of ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18037788C
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180375930 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180377B14 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18011240C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802C3860 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180373548 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377A88 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Show(CPenWorkspaceExperienceManager *this, char *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  __int64 v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING_HEADER *v10; // rax
  char v12[4]; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+34h] [rbp-4Ch] BYREF
  const WCHAR *v14[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v14[3] = (const WCHAR *)-2LL;
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_180689D4A, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  if ( *((_BYTE *)this + 424) )
  {
    v13 = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_ABOVE_LOCK_APP_ACTIVE, v12, &v13, v5) >= 0
      && v12[0]
      && v13 )
    {
      v6 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
      if ( *(_DWORD *)v6 > 5u )
        TlgWrite(v6, &unk_180689D80, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
      return 0LL;
    }
  }
  if ( a2 && *(_WORD *)a2 )
  {
    memset(v14, 0, 24);
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           v14,
           (char *)L"Windows.Internal.ShellExperience.PenWorkspace");
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1128LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      return v8;
    }
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, (char *)L" ");
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1129LL;
      goto LABEL_19;
    }
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1130LL;
      goto LABEL_19;
    }
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v14);
    v7 = CSingleViewShellExperience::SetArgs((HSTRING *)this + 15, (HSTRING)v10[1].Reserved.Reserved1);
    v8 = v7;
    v16 = 0LL;
    if ( v7 < 0 )
    {
      v9 = 1132LL;
      goto LABEL_19;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  *((_DWORD *)this + 145) = clock();
  *((_DWORD *)this + 143) = 1;
  CPenWorkspaceExperienceManager::ShowExperienceView(this);
  return 0LL;
}
