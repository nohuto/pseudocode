/*
 * XREFs of ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x180471C7C
 * Callers:
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BF04 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6F04 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x180471A14 (--$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVApp.c)
 */

__int64 __fastcall AppResizeData_CreateInstance(
        IAppLayout *appLayout,
        const _GUID *ppv,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **a3)
{
  HRESULT v4; // eax
  HRESULT CanCastTo; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v6; // r9
  const _GUID *v7; // r10
  const _GUID *v8; // r10
  const _GUID *v9; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v10; // r9
  const _GUID *v11; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]
  IAppLayout *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<AppResizeData> appResizeData; // [rsp+38h] [rbp+10h] BYREF

  arg1 = appLayout;
  *a3 = 0LL;
  appResizeData.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&appResizeData);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<AppResizeData,AppResizeData,IAppLayout * &>(
         &appResizeData.ptr_,
         (IAppLayoutItem **)&arg1);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x103u,
      "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      v4);
    goto LABEL_13;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_ee11e07e_141f_4362_a313_4a3ad8ce37a7, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v6;
    v6->AddRef(v6);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  v6,
                  v7,
                  a3,
                  (bool *)v6);
    if ( CanCastTo >= 0 )
    {
LABEL_8:
      (*a3)->AddRef(*a3);
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v8, &GUID_f7ce5e05_f3ee_4c94_b108_a3c3c75bdd1f) || InlineIsEqualGUID(v9, v11) )
    {
      *a3 = v10;
      CanCastTo = 0;
      goto LABEL_8;
    }
    CanCastTo = -2147467262;
  }
LABEL_11:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x104u, "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", CanCastTo);
LABEL_13:
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&appResizeData);
  return (unsigned int)CanCastTo;
}
