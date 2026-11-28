/*
 * XREFs of ?OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z @ 0x180111B14
 * Callers:
 *     ?OnIdleStateChanged@?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@UEAAJH@Z @ 0x18001BA80 (-OnIdleStateChanged@-$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@UEAAJH@Z.c)
 *     ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x180111CC8 (-RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 * Callees:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x180043F50 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x1800521D0 (-OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1801826D8 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::OnSessionIdleStateChanged(CSingleViewShellExperience *this, int a2)
{
  _BYTE *v2; // rdi
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r8
  const struct _TlgProvider_t *v7; // rcx
  CStartExperienceManager *v9; // rcx
  __int64 (__fastcall *v10)(CStartExperienceManager *, struct CSingleViewShellExperience *, char); // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE *v18; // [rsp+50h] [rbp-28h]
  int v19; // [rsp+58h] [rbp-20h]
  int v20; // [rsp+5Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (char *)this + 61;
  *((_BYTE *)this + 61) = a2 != 0;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x200000000000uLL) )
  {
    v20 = 0;
    v18 = v2;
    v19 = 1;
    TlgWrite(v7, &unk_18068A731, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *((_QWORD *)this + 4) )
  {
    v9 = (CStartExperienceManager *)*((_QWORD *)this + 11);
    LOBYTE(v6) = *v2;
    v10 = *(__int64 (__fastcall **)(CStartExperienceManager *, struct CSingleViewShellExperience *, char))(*(_QWORD *)v9 + 96LL);
    v11 = v10 == CStartExperienceManager::OnIdleStateChanged
        ? CStartExperienceManager::OnIdleStateChanged(v9, this, v6)
        : v10(v9, this, v6);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v11);
    v12 = *((_QWORD *)this + 4);
    if ( v12 )
    {
      if ( !a2 )
      {
        v13 = *((unsigned int *)this + 20);
        if ( (_DWORD)v13 )
        {
          v14 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView((char *)this + 80, v12, v13);
          if ( v14 >= 0 )
          {
            *((_DWORD *)this + 20) = 0;
            return 0LL;
          }
          v15 = (unsigned int)v14;
          v16 = 182LL;
        }
        else
        {
          v15 = 2147947423LL;
          v16 = 179LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
          (const char *)v15);
        return 0LL;
      }
      ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride((_DWORD *)this + 20, v12);
    }
  }
  return 0LL;
}
