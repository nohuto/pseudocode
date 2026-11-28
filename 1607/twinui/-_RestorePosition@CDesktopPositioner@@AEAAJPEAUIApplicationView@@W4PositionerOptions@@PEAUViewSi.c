/*
 * XREFs of ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x1800EB430
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC7E0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x18009EFB0 (-ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800EB244 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB318 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x18012FD7C (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_RestorePosition(
        CDesktopPositioner *a1,
        ApplicationViewHelpers *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r8
  int RestorePosition; // eax
  unsigned int v9; // ebx
  struct IApplicationViewOperation *v10; // rdi
  CDesktopPositioner *v11; // rcx
  int v12; // eax
  __int64 (__fastcall *v13)(CWinRTApplicationView *, struct IApplicationViewOperation *); // rax
  int v14; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-30h]
  struct IApplicationViewTitlebarConfiguration *v19; // [rsp+30h] [rbp-20h] BYREF
  int v20[2]; // [rsp+38h] [rbp-18h] BYREF
  struct IApplicationViewOperation *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v21[1] = (struct IApplicationViewOperation *)-2LL;
  *(_QWORD *)v20 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(v20);
  RestorePosition = CDesktopPositioner::_GetRestorePosition(a1, a2, v7, a4, (struct IApplicationViewPosition **)v20);
  v9 = RestorePosition;
  if ( RestorePosition < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x354,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)RestorePosition,
      v18);
    goto LABEL_11;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(v21);
  v10 = v21[0];
  if ( v21[0] )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=((char *)v21[0] + 40, *(_QWORD *)v20);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v19);
    v12 = CDesktopPositioner::_CreateTitlebarConfiguration(v11, &v19);
    v9 = v12;
    if ( v12 < 0 )
    {
      v16 = (unsigned int)v12;
      v17 = 861LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)v10 + 16, (__int64)v19);
      v13 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 296LL);
      if ( v13 == CWinRTApplicationView::ApplyOperation )
        v14 = CWinRTApplicationView::ApplyOperation(a2, v10);
      else
        v14 = v13(a2, v10);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v9 = 0;
LABEL_8:
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v19);
        goto LABEL_9;
      }
      v16 = (unsigned int)v14;
      v17 = 864LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v16,
      v18);
    goto LABEL_8;
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x358,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)0x8007000ELL,
    v18);
LABEL_9:
  if ( v10 )
  {
    v21[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(v20);
  return v9;
}
