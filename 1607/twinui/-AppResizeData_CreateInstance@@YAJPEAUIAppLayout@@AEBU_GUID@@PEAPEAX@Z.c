/*
 * XREFs of ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x1805396D8
 * Callers:
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1805347F4 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x180067678 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x1805393EC (--$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVApp.c)
 */

__int64 __fastcall AppResizeData_CreateInstance(struct IAppLayout *a1, const struct _GUID *a2, void **a3)
{
  int v4; // eax
  int CanCastTo; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  void *v8; // r9
  _DWORD *v9; // r10
  const GUID *v10; // r10
  const GUID *v11; // rcx
  void *v12; // r9
  const GUID *v13; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IAppLayout *v16; // [rsp+30h] [rbp+8h] BYREF
  AppResizeData *v17; // [rsp+38h] [rbp+10h] BYREF

  v16 = a1;
  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((__int64 *)&v17);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<AppResizeData,AppResizeData,IAppLayout * &>(&v17, (__int64 *)&v16);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 259LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)v6);
    goto LABEL_14;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_ee11e07e_141f_4362_a313_4a3ad8ce37a7, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v8;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  (__int64)v8,
                  v9,
                  a3);
    if ( CanCastTo >= 0 )
    {
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v10, &GUID_f7ce5e05_f3ee_4c94_b108_a3c3c75bdd1f) || InlineIsEqualGUID(v11, v13) )
    {
      *a3 = v12;
      CanCastTo = 0;
      goto LABEL_8;
    }
    CanCastTo = -2147467262;
  }
LABEL_11:
  if ( CanCastTo < 0 )
  {
    v6 = (unsigned int)CanCastTo;
    v7 = 260LL;
    goto LABEL_13;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((__int64 *)&v17);
  return (unsigned int)CanCastTo;
}
