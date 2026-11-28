/*
 * XREFs of ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C5D0
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_af99ec2b8789780bddc1c16473cf4899_::__lambda_af99ec2b8789780bddc1c16473cf4899_ @ 0x18000A180 (_lambda_af99ec2b8789780bddc1c16473cf4899_--__lambda_af99ec2b8789780bddc1c16473cf4899_.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800437B4 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18014FA3C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_ShowSnapAssist(__int64 a1, __int64 a2, __int128 *a3, int a4)
{
  __int128 v7; // xmm6
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebx
  char *v11; // rdi
  char *v12; // rax
  char *v13; // rsi
  __int128 v14; // xmm0
  char *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 (__fastcall *v18)(__int64, char *, __int64); // rax
  int v19; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+28h] [rbp-48h] BYREF
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  int v26; // [rsp+38h] [rbp-38h] BYREF
  __int128 v27; // [rsp+3Ch] [rbp-34h]
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  char v29[8]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char *v31; // [rsp+90h] [rbp+20h] BYREF
  char *v32; // [rsp+A0h] [rbp+30h] BYREF

  v24 = 0LL;
  v7 = *a3;
  if ( a1 )
    v8 = a1 + 16;
  else
    v8 = 0LL;
  v9 = CMarshaledInterface::Marshal(&v24, &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d, v8, 2LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v9,
      v23);
    goto LABEL_15;
  }
  v32 = 0LL;
  v25 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
  v26 = a4;
  v27 = v7;
  v28 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v28);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v29, (const struct AgileGitPtr *)&v24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
  v11 = 0LL;
  v32 = 0LL;
  v12 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v12);
    v14 = v27;
    *(_QWORD *)v13 = &CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v15 = v13 + 24;
    *((_QWORD *)v13 + 3) = &CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_DWORD *)v13 + 10) = v26;
    v16 = v28;
    *(_OWORD *)(v13 + 44) = v14;
    *((_QWORD *)v13 + 8) = v16;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v13 + 8);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)(v13 + 72), (const struct AgileGitPtr *)v29);
  }
  else
  {
    v15 = 0LL;
  }
  v31 = v15;
  if ( v15 )
  {
    v31 = 0LL;
    v11 = v15;
    v32 = v15;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
    v10 = 0;
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL,
      v23);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
  }
  lambda_af99ec2b8789780bddc1c16473cf4899_::__lambda_af99ec2b8789780bddc1c16473cf4899_((__int64)&v26);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v10,
      v23);
    goto LABEL_14;
  }
  v23 = 0LL;
  v17 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
          (_QWORD *)(a1 + 32),
          (__int64)&v23);
  v10 = v17;
  if ( v17 < 0 )
  {
    v21 = (unsigned int)v17;
    v22 = 366LL;
  }
  else
  {
    v18 = *(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v23 + 24LL);
    if ( (char *)v18 == (char *)CMultitaskingViewServiceProvider::QueueTask )
      v19 = CMultitaskingViewServiceProvider::QueueTask(v23, v11, 2LL);
    else
      v19 = v18(v23, v11, 2LL);
    v10 = v19;
    if ( v19 >= 0 )
      goto LABEL_13;
    v21 = (unsigned int)v19;
    v22 = 372LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)v21,
    v23);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
LABEL_14:
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
LABEL_15:
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v24);
  return (unsigned int)v10;
}
