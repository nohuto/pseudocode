/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x180042228 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x180044780 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D850 (-GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009DCB0 (-GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray *a3,
        struct IObjectArray **a4)
{
  __int64 v5; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // rdx
  int v12; // ecx
  int Instance; // eax
  int v14; // eax
  unsigned int v15; // edi
  CEnumerableObjectCollection *v16; // rbx
  int (*v17)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int Visibility; // eax
  struct IImmersiveMonitor *v19; // r8
  __int64 (__fastcall *v20)(CWinRTApplicationView *__hidden, int *); // rax
  struct IApplicationView *v21; // rdx
  const struct Geometry::CRect *v22; // r8
  char IsSnappedWindow; // bl
  bool v24; // si
  struct IApplicationView *v25; // rdx
  HWND WindowForView; // rax
  int IsUnoccluded; // eax
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // [rsp+20h] [rbp-39h]
  _BYTE v34[8]; // [rsp+30h] [rbp-29h] BYREF
  CWinRTApplicationView *v35; // [rsp+38h] [rbp-21h] BYREF
  int v36; // [rsp+40h] [rbp-19h] BYREF
  CEnumerableObjectCollection *v37; // [rsp+48h] [rbp-11h] BYREF
  struct IApplicationView *v38; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v40[2]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  v40[0] = 0LL;
  v40[1] = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v5 + 88))(a2, v40);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9,
      v33);
    return v10;
  }
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v38);
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v38);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    v37 = 0LL;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<IObjectArray>::operator=((__int64 *)&v37, (__int64)a3);
    }
    else
    {
      v30 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
      v14 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v30 + 32LL))(v30, &v37);
      v10 = v14;
      if ( v14 < 0 )
      {
        v31 = 247LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v14,
          v33);
LABEL_22:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
        goto LABEL_23;
      }
    }
    v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v37 + 24LL))(v37, &v39);
    v10 = v14;
    if ( v14 < 0 )
    {
      v31 = 252LL;
    }
    else
    {
      v15 = 0;
      if ( v39 )
      {
        while ( 1 )
        {
          v35 = 0LL;
          v16 = v37;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
          v17 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v16 + 32LL);
          Visibility = v17 == CEnumerableObjectCollection::GetAt
                     ? CEnumerableObjectCollection::GetAt(
                         v16,
                         v15,
                         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                         (void **)&v35)
                     : ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, CWinRTApplicationView **))v17)(
                         v16,
                         v15,
                         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                         &v35);
          if ( Visibility < 0 )
            break;
          if ( !ApplicationViewHelpers::IsViewOnMonitor(v35, a2, v19) )
            goto LABEL_19;
          v20 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, int *))(*(_QWORD *)v35 + 64LL);
          if ( v20 == CWinRTApplicationView::GetVisibility )
          {
            Visibility = CWinRTApplicationView::GetVisibility(v35, &v36);
          }
          else if ( v20 == CWin32ApplicationView::GetVisibility )
          {
            Visibility = CWin32ApplicationView::GetVisibility(v35, &v36);
          }
          else
          {
            Visibility = v20(v35, &v36);
          }
          if ( Visibility < 0 )
          {
            v32 = 259LL;
            goto LABEL_40;
          }
          if ( !v36 )
            goto LABEL_19;
          IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(v35, v21, v22);
          v24 = 0;
          WindowForView = ApplicationViewHelpers::GetWindowForView(v35, v25);
          if ( WindowForView )
            v24 = IsZoomed(WindowForView);
          if ( !IsSnappedWindow && !v24 )
            goto LABEL_19;
          IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(v35, v38, 0LL, (struct IApplicationView *)v34);
          if ( IsUnoccluded < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x10C,
              (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)IsUnoccluded,
              v33);
LABEL_29:
            v29 = (*(__int64 (__fastcall **)(struct IApplicationView *, CWinRTApplicationView *))(*(_QWORD *)v38 + 40LL))(
                    v38,
                    v35);
            v10 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11C,
                (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v29,
                v33);
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
              goto LABEL_22;
            }
LABEL_19:
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
            goto LABEL_20;
          }
          if ( v34[0] )
            goto LABEL_29;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
          if ( !IsSnappedWindow )
            goto LABEL_21;
LABEL_20:
          if ( ++v15 >= v39 )
            goto LABEL_21;
        }
        v32 = 256LL;
LABEL_40:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v32,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)Visibility,
          v33);
        goto LABEL_19;
      }
LABEL_21:
      v14 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct IObjectArray **))v38)(
              v38,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              a4);
      v10 = v14;
      if ( v14 >= 0 )
        goto LABEL_22;
      v31 = 290LL;
    }
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEC,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)Instance,
    v33);
LABEL_23:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v38);
  return v10;
}
