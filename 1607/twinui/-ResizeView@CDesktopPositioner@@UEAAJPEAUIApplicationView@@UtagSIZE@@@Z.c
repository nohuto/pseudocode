/*
 * XREFs of ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800EC1C0
 * Callers:
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800EAF68 (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1801EB320 (-ResizeView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005E540 (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18005E5CC (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::ResizeView(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3)
{
  LONG cx; // ebx
  __int64 v6; // r14
  __int64 (__fastcall *v7)(CWin32ApplicationView *, const struct _GUID *, void **); // rax
  int Position; // eax
  unsigned int LastError; // edi
  int fixed; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  char v14; // r15
  CDesktopPositioner *v15; // rcx
  int FullPositionSnapshot; // eax
  const char *v17; // r9
  __int64 v18; // rdx
  void *v19; // [rsp+20h] [rbp-49h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v20; // [rsp+28h] [rbp-41h] BYREF
  int v21; // [rsp+30h] [rbp-39h] BYREF
  __int64 v22; // [rsp+38h] [rbp-31h] BYREF
  struct tagSIZE v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h]
  RECT rcSrc; // [rsp+50h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-9h] BYREF
  tagRECT v27; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24 = -2LL;
  cx = a3.cx;
  v23 = a3;
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v22);
  v6 = v22;
  if ( v22 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v19);
    v7 = *(__int64 (__fastcall **)(CWin32ApplicationView *, const struct _GUID *, void **))(*(_QWORD *)a2 + 80LL);
    if ( v7 == CWin32ApplicationView::GetPosition )
      Position = CWin32ApplicationView::GetPosition(a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v19);
    else
      Position = v7(a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v19);
    LastError = Position;
    if ( Position < 0 )
    {
      v11 = (unsigned int)Position;
      v12 = 98LL;
      goto LABEL_8;
    }
    fixed = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 32LL))(v19, &v21);
    LastError = fixed;
    if ( fixed < 0 )
    {
      v12 = 102LL;
      goto LABEL_37;
    }
    if ( (unsigned int)(v21 - 2) > 1 )
    {
      LastError = -2147019873;
      v11 = 2147947423LL;
      v12 = 105LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)v11,
        (int)v19);
LABEL_9:
      Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v19);
      goto LABEL_10;
    }
    v14 = 0;
    if ( v21 == 2 )
    {
      fixed = (*(__int64 (__fastcall **)(void *, RECT *))(*(_QWORD *)v19 + 24LL))(v19, &rcSrc);
      LastError = fixed;
      if ( fixed < 0 )
      {
        v12 = 111LL;
        goto LABEL_37;
      }
      goto LABEL_19;
    }
    if ( v21 == 3 )
    {
      v14 = 1;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v20);
      FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v15, a2, &v20);
      LastError = FullPositionSnapshot;
      if ( FullPositionSnapshot < 0 )
      {
        v18 = 120LL;
      }
      else
      {
        FullPositionSnapshot = (*(__int64 (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *, RECT *))(*(_QWORD *)v20 + 56LL))(
                                 v20,
                                 &rcSrc);
        LastError = FullPositionSnapshot;
        if ( FullPositionSnapshot >= 0 )
        {
          Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v20);
          goto LABEL_19;
        }
        v18 = 121LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)FullPositionSnapshot,
        (int)v19);
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v20);
      goto LABEL_9;
    }
LABEL_19:
    if ( !CopyRect(&rcDst, &rcSrc) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x7F,
                    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    v17);
      goto LABEL_9;
    }
    rcSrc.right = cx + rcSrc.left;
    rcSrc.bottom = v23.cy + rcSrc.top;
    if ( !v14 && EqualRect(&rcDst, &rcSrc) )
      goto LABEL_23;
    fixed = CDesktopPositioner::_FixRectForWorkArea((__int64)this - 80, 3, &rcSrc, &v27);
    LastError = fixed;
    if ( fixed < 0 )
    {
      v12 = 136LL;
    }
    else
    {
      *(tagRECT *)(v6 + 64) = v27;
      *(_BYTE *)(v6 + 60) = 1;
      fixed = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 296LL))(a2, v6);
      LastError = fixed;
      if ( fixed >= 0 )
      {
LABEL_23:
        LastError = 0;
        goto LABEL_9;
      }
      v12 = 142LL;
    }
LABEL_37:
    v11 = (unsigned int)fixed;
    goto LABEL_8;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5D,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)0x8007000ELL,
    (int)v19);
LABEL_10:
  if ( v6 )
  {
    v22 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  }
  return LastError;
}
