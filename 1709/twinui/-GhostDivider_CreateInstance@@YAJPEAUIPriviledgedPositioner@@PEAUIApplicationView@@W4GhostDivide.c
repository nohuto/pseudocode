/*
 * XREFs of ?GhostDivider_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDividerPlacement@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ABB10
 * Callers:
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802A9C50 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Details@WRL@Microsoft@@YAJPEAPEAVGhostDivider@@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Z @ 0x1802AB770 (--$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@A.c)
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ @ 0x1802ABC04 (-InternalRelease@-$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall GhostDivider_CreateInstance(
        IPriviledgedPositioner *priviledgedPositioner,
        IApplicationView *view,
        GhostDividerPlacement placement,
        const _GUID *ppv,
        void **priviledgedPositioner_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  GhostDivider *v9; // rcx
  GhostDivider *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IPriviledgedPositioner *v13; // [rsp+40h] [rbp+20h] BYREF
  IApplicationView *v14; // [rsp+48h] [rbp+28h] BYREF
  GhostDividerPlacement v15; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<GhostDivider> ghostDivider; // [rsp+58h] [rbp+38h] BYREF

  v15 = placement;
  v14 = view;
  v13 = priviledgedPositioner;
  v5 = priviledgedPositioner_0;
  ghostDivider.ptr_ = 0LL;
  *priviledgedPositioner_0 = 0LL;
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(&ghostDivider);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<GhostDivider,GhostDivider,IPriviledgedPositioner * &,IApplicationView * &,enum GhostDividerPlacement &>(
         &ghostDivider.ptr_,
         &v13,
         &v14,
         &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_7b6fb5ff_f28e_4cb4_b5a2_b48301faca38, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = ghostDivider.ptr_;
      *v5 = ghostDivider.ptr_;
      ptr->AddRef(ptr);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v8, v8) )
    {
      v9 = ghostDivider.ptr_;
      v7 = 0;
      *v5 = ghostDivider.ptr_;
      v9->AddRef(v9);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x104u, "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x103u,
      "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(&ghostDivider);
  return (unsigned int)v7;
}
