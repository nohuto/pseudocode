/*
 * XREFs of ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800EAF68
 * Callers:
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800EC900 (-OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHAN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180087790 (-GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?GetSizeConstraints@CApplicationViewBase@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@1@Z @ 0x180087E40 (-GetSizeConstraints@CApplicationViewBase@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@1@Z.c)
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F380 (-GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800E8B90 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800EC1C0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ECD30 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_OnSizeConstraintsChanged(CDesktopPositioner *this, struct IApplicationView *a2)
{
  bool v4; // si
  __int64 (__fastcall *v5)(CApplicationViewBase *, struct IShellPositionerPriority **); // rax
  int PositionerPriority; // eax
  unsigned int v7; // ebx
  __int64 (*v8)(void); // rax
  int CurrentPositioner; // eax
  struct tagSIZE v10; // rcx
  __int64 (__fastcall *v11)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  __int64 (__fastcall *v13)(CApplicationViewBase *, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *); // rax
  int SizeConstraints; // eax
  __int64 (__fastcall *v15)(CWinRTApplicationView *, const struct _GUID *, void **); // rax
  int Position; // eax
  int v17; // eax
  LONG v18; // edx
  LONG cx; // eax
  LONG cy; // r8d
  void *v21; // rcx
  void (*v22)(void); // rax
  struct IImmersiveMonitor *v23; // rcx
  CDesktopPositioner *v25; // rcx
  int (*v26)(CDesktopPositioner *__hidden, struct IApplicationView *, struct tagSIZE); // rax
  int v27; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-60h]
  struct tagSIZE v32; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveMonitor *v33; // [rsp+38h] [rbp-48h] BYREF
  void *v34; // [rsp+40h] [rbp-40h] BYREF
  struct tagSIZE v35; // [rsp+48h] [rbp-38h] BYREF
  struct tagSIZE v36; // [rsp+50h] [rbp-30h] BYREF
  __int64 v37; // [rsp+58h] [rbp-28h]
  int v38; // [rsp+60h] [rbp-20h] BYREF
  int v39; // [rsp+64h] [rbp-1Ch]
  int v40; // [rsp+68h] [rbp-18h]
  int v41; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v37 = -2LL;
  v4 = 0;
  v32 = 0LL;
  v5 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority **))(*(_QWORD *)a2 + 240LL);
  if ( v5 == CApplicationViewBase::GetPositionerPriority )
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, (struct IShellPositionerPriority **)&v32);
  else
    PositionerPriority = v5(a2, (struct IShellPositionerPriority **)&v32);
  v7 = PositionerPriority;
  if ( PositionerPriority < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)PositionerPriority,
      v31);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
  }
  else
  {
    v8 = *(__int64 (**)(void))(**(_QWORD **)&v32 + 24LL);
    if ( (char *)v8 == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner(*(RTL_SRWLOCK **)&v32);
    else
      CurrentPositioner = v8();
    v4 = CurrentPositioner == 0;
    v10 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v10 + 16LL))(v10);
    }
    v7 = 0;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x585,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v7,
      v31);
    return v7;
  }
  if ( v4 )
  {
    v33 = 0LL;
    v11 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL);
    if ( v11 == CWin32ApplicationView::GetMonitor )
    {
      Monitor = CWin32ApplicationView::GetMonitor(a2, &v33);
    }
    else if ( v11 == CWinRTApplicationView::GetMonitor )
    {
      Monitor = CWinRTApplicationView::GetMonitor(a2, &v33);
    }
    else
    {
      Monitor = v11(a2, &v33);
    }
    v7 = Monitor;
    if ( Monitor < 0 )
    {
      v30 = 1417LL;
    }
    else
    {
      v13 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)a2 + 256LL);
      if ( v13 == CApplicationViewBase::GetSizeConstraints )
        SizeConstraints = CApplicationViewBase::GetSizeConstraints(a2, v33, &v35, &v36);
      else
        SizeConstraints = v13(a2, v33, &v35, &v36);
      v7 = SizeConstraints;
      if ( SizeConstraints >= 0 )
      {
        v34 = 0LL;
        v15 = *(__int64 (__fastcall **)(CWinRTApplicationView *, const struct _GUID *, void **))(*(_QWORD *)a2 + 80LL);
        if ( v15 == CWin32ApplicationView::GetPosition )
        {
          Position = CWin32ApplicationView::GetPosition(a2, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v34);
        }
        else if ( v15 == CWinRTApplicationView::GetPosition )
        {
          Position = CWinRTApplicationView::GetPosition(a2, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v34);
        }
        else
        {
          Position = v15(a2, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v34);
        }
        v7 = Position;
        if ( Position < 0 )
        {
          v28 = 1424LL;
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v34 + 24LL))(v34, &v38);
          v7 = v17;
          if ( v17 < 0 )
          {
            v29 = (unsigned int)v17;
            v28 = 1427LL;
            goto LABEL_39;
          }
          v18 = v41 - v39;
          cx = v40 - v38;
          if ( v35.cx > v40 - v38 )
            cx = v35.cx;
          v32.cx = cx;
          cy = v41 - v39;
          if ( v35.cy > v18 )
            cy = v35.cy;
          v32.cy = cy;
          if ( cy == v18 && cx == v40 - v38
            || ((v25 = (CDesktopPositioner *)((char *)this + 80),
                 v26 = *(int (**)(CDesktopPositioner *__hidden, struct IApplicationView *, struct tagSIZE))(*((_QWORD *)this + 10) + 32LL),
                 v26 != CDesktopPositioner::ResizeView)
              ? (v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v26)(v25, a2, v32))
              : (v27 = CDesktopPositioner::ResizeView(v25, a2, v32)),
                v7 = v27,
                v27 >= 0) )
          {
            v7 = 0;
            goto LABEL_28;
          }
          v28 = 1435LL;
        }
        v29 = v7;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)v29,
          v31);
LABEL_28:
        v21 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          v22 = *(void (**)(void))(*(_QWORD *)v21 + 16LL);
          if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
          else
            v22();
        }
        goto LABEL_31;
      }
      v30 = 1421LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v7,
      v31);
LABEL_31:
    v23 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return v7;
  }
  return 0LL;
}
