/*
 * XREFs of ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x180500E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005E540 (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x1800EAE4C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1800EB990 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800EBED8 (-_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x18012FD7C (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1801A2080 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::DragCompleted(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct tagPOINT a3)
{
  CDesktopPositioner *v6; // rcx
  int FullPositionSnapshot; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  HMONITOR v10; // rax
  int ScaleFactorForRect; // eax
  int v12; // esi
  int v13; // edi
  int v14; // eax
  int MonitorFromPoint; // eax
  __int64 v16; // rdx
  LONG v17; // esi
  LONG v18; // ebx
  int v19; // eax
  int fixed; // eax
  ApplicationViewOperation *v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  volatile int *v25; // rdx
  int nNumerator; // [rsp+20h] [rbp-69h] BYREF
  struct tagPOINT v28; // [rsp+28h] [rbp-61h] BYREF
  struct IImmersiveMonitor *v29; // [rsp+30h] [rbp-59h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v30; // [rsp+38h] [rbp-51h] BYREF
  void *v31; // [rsp+40h] [rbp-49h] BYREF
  ApplicationViewOperation *v32[3]; // [rsp+48h] [rbp-41h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-29h] BYREF
  struct tagRECT v34; // [rsp+70h] [rbp-19h] BYREF
  struct tagRECT v35; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v36[4]; // [rsp+90h] [rbp+7h] BYREF
  int v37; // [rsp+94h] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v32[1] = (ApplicationViewOperation *)-2LL;
  v28 = a3;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((__int64 *)&v30);
  FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v6, a2, &v30);
  v8 = FullPositionSnapshot;
  if ( FullPositionSnapshot >= 0 )
  {
    FullPositionSnapshot = (*(__int64 (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *, struct tagRECT *))(*(_QWORD *)v30 + 56LL))(
                             v30,
                             &v34);
    v8 = FullPositionSnapshot;
    if ( FullPositionSnapshot < 0 )
    {
      v9 = 563LL;
      goto LABEL_7;
    }
    v10 = ::MonitorFromPoint(a3, 1u);
    FullPositionSnapshot = GetScaleFactorForMonitor(v10, &nNumerator);
    v8 = FullPositionSnapshot;
    if ( FullPositionSnapshot < 0 )
    {
      v9 = 569LL;
      goto LABEL_7;
    }
    ScaleFactorForRect = GetScaleFactorForRect(&v34);
    v12 = ScaleFactorForRect;
    rc = v34;
    if ( ScaleFactorForRect != nNumerator )
    {
      v13 = MulDiv(v34.right - v34.left, nNumerator, ScaleFactorForRect);
      v14 = MulDiv(v34.bottom - v34.top, nNumerator, v12);
      rc.right = v13 + rc.left;
      rc.bottom = rc.top + v14;
    }
    OffsetRect(&rc, a3.x - v34.left, v28.y - v34.top);
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    MonitorFromPoint = CDesktopPositioner::_GetMonitorFromPoint((CDesktopPositioner *)((char *)this - 88), &v28, &v29);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 597LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)MonitorFromPoint);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_38;
    }
    MonitorFromPoint = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, _BYTE *))(**((_QWORD **)this + 10)
                                                                                              + 64LL))(
                         *((_QWORD *)this + 10),
                         v29,
                         v36);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 600LL;
      goto LABEL_16;
    }
    v17 = v37 / -2;
    v18 = nNumerator * *((_DWORD *)this + 36) / -100;
    MonitorFromPoint = CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)((char *)this - 88), &rc, &v35);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 613LL;
      goto LABEL_16;
    }
    if ( v17 + rc.top < v35.top )
      v17 = v35.top - rc.top;
    if ( v18 + rc.left < v35.left )
      v18 = v35.left - rc.left;
    OffsetRect(&rc, v18, v17);
    v31 = 0LL;
    v19 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v31);
    v8 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x278,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v19);
LABEL_36:
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v31);
      goto LABEL_37;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v28);
    fixed = CDesktopPositioner::_FixPosition((__int64)this - 88, 4, (__int64)v31, &v28);
    v8 = fixed;
    if ( fixed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27C,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed);
LABEL_35:
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v28);
      goto LABEL_36;
    }
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(v32);
    v21 = v32[0];
    if ( v32[0] )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=((__int64 *)v32[0] + 5, *(_QWORD *)&v28);
      v24 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 296LL))(
              a2,
              v21);
      v8 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 32LL))(a2);
        v8 = v24;
        if ( v24 >= 0 )
          goto LABEL_33;
        v23 = 645LL;
      }
      else
      {
        v23 = 642LL;
      }
      v22 = (unsigned int)v24;
    }
    else
    {
      v8 = -2147024882;
      v22 = 2147942414LL;
      v23 = 640LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v22);
LABEL_33:
    if ( v21 )
    {
      v32[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v21,
        v25);
    }
    goto LABEL_35;
  }
  v9 = 560LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)FullPositionSnapshot);
LABEL_38:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((__int64 *)&v30);
  return v8;
}
