/*
 * XREFs of ?CPPIAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x180068C24
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18014E700 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCPPIAllUpViewService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewService@@AEAPEAUIMultitaskingViewTaskScheduler@@@Z @ 0x180068A74 (--$MakeAndInitialize@VCPPIAllUpViewService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180068B08 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPPIAllUpViewService_CreateInstance(
        struct IMultitaskingViewTaskScheduler *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // eax
  int CanCastTo; // ebx
  void *v6; // r9
  __int64 v7; // r10
  const GUID *v8; // rdx
  const GUID *v9; // r10
  const GUID *v10; // rcx
  void *v11; // r9
  __int64 v13; // r9
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IMultitaskingViewTaskScheduler *v18; // [rsp+30h] [rbp+8h] BYREF
  CPPIAllUpViewService *v19; // [rsp+38h] [rbp+10h] BYREF

  v18 = a1;
  *a3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((__int64 *)&v19);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewService,CPPIAllUpViewService,IMultitaskingViewTaskScheduler * &>(
         &v19,
         (__int64 *)&v18);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    v14 = (unsigned int)v4;
    v15 = 82LL;
    goto LABEL_12;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_6df90204_2291_4c35_98cd_722f8a0cad7e, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
    CanCastTo = 0;
    goto LABEL_7;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                v6,
                v7);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  if ( !InlineIsEqualGUID(v9, v8) )
  {
    if ( InlineIsEqualGUID(v10, &GUID_f90f3d2a_ad8d_45a4_84ea_75b51334240c) )
    {
      CanCastTo = 0;
      *a3 = (void *)(v13 + 8);
    }
    else
    {
      CanCastTo = -2147467262;
    }
    if ( CanCastTo >= 0 )
      goto LABEL_6;
    v14 = (unsigned int)CanCastTo;
    v15 = 83LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
      (const char *)v14,
      v16);
    goto LABEL_7;
  }
  *a3 = v11;
  CanCastTo = 0;
LABEL_6:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_7:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((__int64 *)&v19);
  return (unsigned int)CanCastTo;
}
