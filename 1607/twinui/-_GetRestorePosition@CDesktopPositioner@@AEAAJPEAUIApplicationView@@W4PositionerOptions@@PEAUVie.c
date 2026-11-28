/*
 * XREFs of ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB318
 * Callers:
 *     _lambda_07e5f686dfdeb06227a1526bda07edbe_::operator() @ 0x18005F2C4 (_lambda_07e5f686dfdeb06227a1526bda07edbe_--operator().c)
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x1800EB430 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z @ 0x1800EAD54 (-_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB558 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB710 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180194050 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1805013CC (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_GetRestorePosition(
        CDesktopPositioner *a1,
        ApplicationViewHelpers *a2,
        __int64 a3,
        _QWORD *a4,
        struct IApplicationViewPosition **a5)
{
  CDesktopPositioner *v8; // rcx
  __int64 v9; // r8
  int LaunchPosition; // eax
  unsigned int v11; // ebx
  __int64 v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  int v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  RECT rc; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v19 = -2LL;
  *a5 = 0LL;
  if ( !ApplicationViewHelpers::CanMaximizeView(a2, a2) )
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)0x80070490LL,
      v16);
    return v11;
  }
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v17 = 0LL;
  if ( a4 )
  {
    if ( *a4 )
    {
      v13 = *((_QWORD *)a1 + 22);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, *a4, &v17) >= 0 )
      {
        v16 = 0LL;
        v14 = v17;
        Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 80LL))(
               v14,
               &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
               &v16) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 32LL))(v16, &v18) >= 0
          && v18 == 2 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v16 + 24LL))(v16, &rc);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x384,
              (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
              (const char *)(unsigned int)v15,
              v16);
        }
        Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
      }
    }
  }
  if ( CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(
         v8,
         (__int64 (__fastcall ***)(__int64, const GUID *, CWinRTApplicationView **))a2)
    || IsRectEmpty(&rc)
    || CDesktopPositioner::_GetOffsetPosition(a1, &rc, a5) < 0 )
  {
    v16 = 0LL;
    if ( CDesktopPositioner::_GetPreferredPosition(a1, a2, &rc, a5) < 0 )
    {
      LaunchPosition = CDesktopPositioner::_GetLaunchPosition(a1, a2, v9, a5);
      v11 = LaunchPosition;
      if ( LaunchPosition < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x395,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)LaunchPosition,
          v16);
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v16);
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v16);
  }
  v11 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  return v11;
}
