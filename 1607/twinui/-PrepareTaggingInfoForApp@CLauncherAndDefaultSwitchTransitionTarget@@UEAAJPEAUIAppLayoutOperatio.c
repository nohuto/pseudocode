/*
 * XREFs of ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x18001DFEC (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x18001E0E0 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180021D74 (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1802B9284 (-_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CLauncherAndDefaultSwitchTransitionTarget::PrepareTaggingInfoForApp(
        CLauncherAndDefaultSwitchTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int v8; // eax
  struct IApplicationView *v9; // rdx
  unsigned int v10; // esi
  int v11; // esi
  char v12; // r14
  __int64 WindowForView; // rax
  int v14; // eax
  struct tagRECT *v15; // rcx
  struct tagRECT v16; // xmm0
  int v17; // edx
  LONG left; // eax
  int v19; // edx
  int v20; // eax
  CAppTransitionTargetBase *v21; // rcx
  unsigned int v22; // eax
  int v23; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v24; // r8
  int v25; // eax
  int v26; // ebx
  ApplicationViewHelpers *v28; // [rsp+30h] [rbp-59h] BYREF
  struct IApplicationView *v29; // [rsp+38h] [rbp-51h] BYREF
  __int128 v30; // [rsp+40h] [rbp-49h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  DWORD2(v30) = 0;
  v28 = 0LL;
  *(_QWORD *)&v30 = 4095LL;
  *((_OWORD *)this + 2) = v30;
  *((_OWORD *)this + 3) = 0LL;
  *((_OWORD *)this + 4) = 0LL;
  *((_OWORD *)this + 5) = 0LL;
  *((_OWORD *)this + 6) = 0LL;
  *((_OWORD *)this + 7) = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
  v8 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, ApplicationViewHelpers **))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
         &v28);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = 150994944;
    v12 = 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))v28,
                      v9);
    if ( WindowForView )
    {
      *((_QWORD *)this + 6) = WindowForView;
      (*(void (__fastcall **)(CLauncherAndDefaultSwitchTransitionTarget *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)this + 64LL))(
        this,
        a2,
        a3,
        a4);
      v14 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2);
      v15 = (struct tagRECT *)((char *)this + 64);
      if ( v14 )
        v16 = *(struct tagRECT *)((char *)this + 180);
      else
        v16 = *(struct tagRECT *)((char *)this + 164);
      *v15 = v16;
      v17 = *((_DWORD *)this + 17);
      left = v15->left;
      *((struct tagRECT *)this + 5) = v16;
      v19 = -v17;
      v20 = -left;
      *((_DWORD *)this + 19) += v19;
      *((_DWORD *)this + 17) += v19;
      v15->left += v20;
      *((_DWORD *)this + 18) += v20;
      MatchRectAspectRatio(v15, (const struct tagRECT *)this + 5);
      v22 = *((_DWORD *)this + 40);
      if ( v22 == 34 || v22 > 0x37 && (v22 <= 0x39 || v22 == 69) )
      {
        if ( *((_DWORD *)this + 37) )
          v11 = 151257088;
        if ( v22 == 57 )
          v11 |= 0x200000u;
        if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
          || !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
        {
          if ( !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
            || (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
          {
            if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
              && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              *((_DWORD *)this + 8) = 28;
            }
          }
          else
          {
            v25 = 2;
            if ( *((_DWORD *)this + 40) == 34 )
              v25 = 18;
            *((_DWORD *)this + 8) = v25;
          }
        }
        else
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v29);
          CLauncherAndDefaultSwitchTransitionTarget::_GetLastActivatedApp(this, &v29);
          if ( *((_BYTE *)this + 144) )
          {
            *((_DWORD *)this + 8) = 43;
          }
          else if ( *((_DWORD *)this + 40) != 69 || v29 && (unsigned int)SHIsSameObject_14(v29, v28) )
          {
            v23 = 3;
            if ( *((_DWORD *)this + 40) == 34 )
              v23 = 19;
            *((_DWORD *)this + 8) = v23;
          }
          else
          {
            *((_DWORD *)this + 8) = 4;
          }
          v12 = *((_DWORD *)this + 40) != 57;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v29);
        }
        CAppTransitionTargetBase::_AdjustWindowForGhost(this, a2, v24, 0LL);
      }
      v26 = *((_DWORD *)this + 9) & 0x400000;
      *((_DWORD *)this + 9) = v26 | CAppTransitionTargetBase::_GetDwmTargetFlag(v21, *((HWND *)this + 6), v12, v11);
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
  return v10;
}
