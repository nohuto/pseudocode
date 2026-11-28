/*
 * XREFs of ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005E790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800220A0 (-DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$ResultFromException@V_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@wil@@YAJ$$QEAV_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@Z @ 0x18005EDD4 (--$ResultFromException@V_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@wil@@YAJ$$QEAV_lambda_07e5f6.c)
 *     ?ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x180060210 (-ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x18009EFB0 (-ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ?GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18009F2E0 (-GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800EB244 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180366EAC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDesktopPositioner::ControlGained(
        __int64 a1,
        CEnumerableObjectCollection *a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  __int64 v7; // rbx
  int v8; // eax
  const struct _GUID *v9; // rcx
  int Instance; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  struct IApplicationViewOperation *v14; // rbx
  unsigned int i; // ebx
  int (*v16)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  const char *v17; // r9
  CDesktopPositioner *v18; // rcx
  struct IApplicationViewOperation *v19; // rax
  __int64 (__fastcall *v20)(CWinRTApplicationView *__hidden, int *); // rax
  int ShowInSwitchers; // eax
  int (*v22)(CWinRTApplicationView *__hidden, struct IApplicationViewOperation *); // rax
  struct IApplicationViewOperation *v23; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+28h] [rbp-39h]
  struct IApplicationViewOperation *v28; // [rsp+38h] [rbp-29h] BYREF
  CWinRTApplicationView *v29; // [rsp+40h] [rbp-21h] BYREF
  struct IApplicationViewTitlebarConfiguration *v30; // [rsp+48h] [rbp-19h] BYREF
  __int64 v31; // [rsp+50h] [rbp-11h] BYREF
  __int64 v32; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v33[11]; // [rsp+60h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  int v35; // [rsp+D0h] [rbp+6Fh] BYREF
  int v36; // [rsp+D8h] [rbp+77h] BYREF
  unsigned int v37; // [rsp+E0h] [rbp+7Fh] BYREF

  v36 = a3;
  v33[5] = -2LL;
  v32 = 0LL;
  v31 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    if ( (**a4)(a4, &GUID_0480d776_b053_4a1f_945d_fac2debae8e6, &v31) >= 0 )
    {
      v30 = 0LL;
      v7 = v31;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v8 = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewTitlebarConfiguration **, int *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &v30,
             &v35);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x145,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v8,
          v27);
        goto LABEL_11;
      }
      if ( v35 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        goto LABEL_12;
      }
      v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      Instance = DesktopOperation_CreateInstance(v9, (void **)&v29);
      v11 = retaddr;
      if ( Instance < 0 )
      {
        v25 = 329LL;
      }
      else
      {
        (*(void (__fastcall **)(CWinRTApplicationView *, struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)v29 + 24LL))(
          v29,
          v30);
        Instance = (*(__int64 (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v29 + 40LL))(v29);
        v11 = retaddr;
        if ( Instance >= 0 )
        {
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
          v12 = (**(__int64 (__fastcall ***)(CWinRTApplicationView *, GUID *, struct IApplicationViewOperation **))v29)(
                  v29,
                  &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                  &v28);
          v13 = retaddr;
          if ( v12 < 0 )
          {
            v26 = 335LL;
          }
          else
          {
            v14 = v28;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            v12 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(*(_QWORD *)v14 + 48LL))(
                    v14,
                    &v32);
            v13 = retaddr;
            if ( v12 >= 0 )
            {
LABEL_9:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
LABEL_10:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
              goto LABEL_11;
            }
            v26 = 337LL;
          }
          wil::details::in1diag3::_Log_Hr(
            v13,
            (void *)v26,
            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v12,
            v27);
          goto LABEL_9;
        }
        v25 = 332LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v11,
        (void *)v25,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)Instance,
        v27);
      goto LABEL_10;
    }
  }
LABEL_12:
  (*(void (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v37);
  for ( i = 0; i < v37; ++i )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
    v16 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
    if ( v16 == CEnumerableObjectCollection::GetAt )
      CEnumerableObjectCollection::GetAt(a2, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v29);
    else
      ((void (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, CWinRTApplicationView **))v16)(
        a2,
        i,
        &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
        &v29);
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v28);
    if ( !v28 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x161,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v17);
    v30 = 0LL;
    if ( v28 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v30);
      if ( CDesktopPositioner::_CreateTitlebarConfiguration(v18, &v30) >= 0 )
      {
        v19 = v28;
        *((_DWORD *)v28 + 21) = 7;
        *((_DWORD *)v19 + 22) = 1;
        *((_DWORD *)v28 + 31) = 1;
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((char *)v28 + 128, v30);
        v20 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, int *))(*(_QWORD *)v29 + 192LL);
        if ( v20 == CWinRTApplicationView::GetShowInSwitchers )
        {
          ShowInSwitchers = CWinRTApplicationView::GetShowInSwitchers(v29, &v35);
        }
        else if ( v20 == CWin32ApplicationView::GetShowInSwitchers )
        {
          ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(v29, &v35);
        }
        else
        {
          ShowInSwitchers = v20(v29, &v35);
        }
        if ( ShowInSwitchers >= 0 && v35 )
          *((_DWORD *)v28 + 20) = 1;
        v33[0] = a1 - 96;
        v33[1] = &v29;
        v33[2] = &v32;
        v33[3] = &v36;
        v33[4] = &v28;
        wil::ResultFromException<_lambda_07e5f686dfdeb06227a1526bda07edbe_>(v33);
        v22 = *(int (**)(CWinRTApplicationView *__hidden, struct IApplicationViewOperation *))(*(_QWORD *)v29 + 296LL);
        if ( v22 == CWinRTApplicationView::ApplyOperation )
        {
          CWinRTApplicationView::ApplyOperation(v29, v28);
        }
        else if ( v22 == CWin32ApplicationView::ApplyOperation )
        {
          CWin32ApplicationView::ApplyOperation(v29, v28);
        }
        else
        {
          ((void (__fastcall *)(CWinRTApplicationView *, struct IApplicationViewOperation *))v22)(v29, v28);
        }
      }
    }
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v30);
    v23 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v23);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
}
