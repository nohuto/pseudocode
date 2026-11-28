/*
 * XREFs of ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x18042C754
 * Callers:
 *     ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18042C630 (-InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@Z @ 0x18042C4F4 (--$QueueTask@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_232aab92d5a8ec2602ed46f4c4d1895c_::__lambda_232aab92d5a8ec2602ed46f4c4d1895c_ @ 0x18042C56C (_lambda_232aab92d5a8ec2602ed46f4c4d1895c_--__lambda_232aab92d5a8ec2602ed46f4c4d1895c_.c)
 */

__int64 __fastcall CSnapAssistViewController::_OnItemInvoked(
        CSnapAssistViewController *this,
        struct IApplicationView *a2)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int128 v10; // xmm0
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  struct IApplicationView *v14; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  SizeConversionViewInfo *v17; // [rsp+60h] [rbp+20h] BYREF
  struct IApplicationView *v18; // [rsp+68h] [rbp+28h] BYREF

  *((_BYTE *)this + 144) = 1;
  v18 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  v4 = *((_QWORD *)this + 14);
  v17 = 0LL;
  v5 = CMarshaledInterface::Marshal((__int64 *)&v17, (__int64)&GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d, v4, 2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 100LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 102LL;
    goto LABEL_7;
  }
  v10 = *((_OWORD *)this + 8);
  v14 = a2;
  v13 = v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v15, (const struct AgileGitPtr *)&v17);
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_232aab92d5a8ec2602ed46f4c4d1895c_>(v11, (__int64)&v13);
  lambda_232aab92d5a8ec2602ed46f4c4d1895c_::__lambda_232aab92d5a8ec2602ed46f4c4d1895c_((__int64)&v13);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 110LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v6;
}
