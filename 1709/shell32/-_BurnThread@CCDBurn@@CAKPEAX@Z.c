/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AEBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18008F1E8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18008F780 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A95F8 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A9694 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ_ea_1801A9694.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801AAEF4 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1801ABA30 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801AD2B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801AD5F8 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AD720 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801AE954 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801AF48C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801AFB64 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801B2A70 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1801B6D94 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801B6FE8 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801B7024 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801B708C (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801B8190 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z @ 0x1801B89BC (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801B8C2C (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsP_ea_1801B8C2C.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_BurnThread(char *a1)
{
  __int64 v2; // rcx
  int Space; // edi
  unsigned __int64 v4; // rdx
  struct IDiscMaster2 *v5; // rbx
  OLECHAR *v6; // rbx
  int v7; // r8d
  HWND v8; // rcx
  HWND Parent; // rax
  __int64 v10; // rcx
  HWND v12; // rax
  HWND v13; // rax
  struct IDiscRecorder2 *v14; // [rsp+30h] [rbp-D0h] BYREF
  struct IFileSystemImage *v15; // [rsp+38h] [rbp-C8h] BYREF
  struct IDiscFormat2Data *ppv; // [rsp+40h] [rbp-C0h] BYREF
  struct IDiscMaster2 *v17; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-B0h] BYREF
  void **v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+80h] [rbp-80h]
  _BYTE v22[248]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[16]; // [rsp+190h] [rbp+90h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v19);
  v19 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)&v19);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_CDBurn_BurnThread_Start);
  CCDBurn::_SetStatus((CCDBurn *)a1, 0x3118u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)a1, 0);
  CCDBurn::_SetProgress((CCDBurn *)a1, 0);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)a1);
  if ( Space >= 0 )
  {
    Space = CCDBurn::GetSpace((CCDBurn *)(a1 + 80), (unsigned __int64 *)&v14, (unsigned __int64 *)&v17);
    if ( Space >= 0 )
    {
      v4 = *((_QWORD *)a1 + 92);
      Space = 0;
      v5 = v17;
      if ( v4 > (unsigned __int64)v17 )
        Space = CCDBurn::_SetDiscFullError((CCDBurn *)a1, v4, (unsigned __int64)v17);
      if ( Space >= 0 )
      {
        Space = CCDBurn::_WarnIfFinalSessionOnBlankDisc((CCDBurn *)a1, (unsigned __int64)v5);
        if ( Space >= 0 )
        {
          v17 = 0LL;
          v14 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)&v17);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v17, (const unsigned __int16 *)a1 + 66, &v14);
            if ( Space >= 0 )
            {
              ppv = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        (LPVOID *)&ppv);
              if ( Space >= 0 )
              {
                Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, struct IDiscRecorder2 *))ppv->lpVtbl->put_Recorder)(
                          ppv,
                          v14);
                if ( Space >= 0 )
                {
                  v6 = SysAllocString(L"Windows");
                  Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, OLECHAR *))ppv->lpVtbl->put_ClientName)(
                            ppv,
                            v6);
                  SysFreeString(v6);
                  if ( Space >= 0 )
                  {
                    Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _BYTE *))ppv->lpVtbl->get_FreeSectorsOnMedia)(
                              ppv,
                              v18);
                    if ( Space >= 0 )
                    {
                      v15 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage((CCDBurn *)a1, ppv, v7, &v15);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)a1);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)a1, v15, (IUnknown *)ppv);
                      }
                      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
                    }
                  }
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_23;
  if ( Space == -2147023673 )
  {
    v8 = (HWND)*((_QWORD *)a1 + 87);
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(v8);
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    Space = 1;
    goto LABEL_24;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
        (unsigned int)Space);
    }
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", Space);
  v12 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v12, 0x470u, 0LL, 2LL);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x471u, 1uLL, 0LL);
LABEL_24:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v19, Space);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v10, (__int64)&ShellTask_CDBurn_BurnThread_Stop);
  v19 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return 0LL;
}
