/*
 * XREFs of ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180111A14
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180111510 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18003ED78 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1800810B0 (--$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHomeFilter@@@12@$$.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081110 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180110DEC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180111954 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_AppendHomeRoot(struct IShellItem **this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rbx
  char ItemExpandedState; // al
  int v9; // eax
  volatile int *v10; // rdx
  unsigned int v11; // edi
  __int64 v13; // rdx
  __int64 v14; // r9
  struct IShellItem *v15; // [rsp+30h] [rbp-28h] BYREF
  int v16[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)this);
  v6 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20C,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2);
    return v6;
  }
  if ( IsExplorerSharedPCMode(v4, v3, v5) )
    return 1LL;
  v15 = this[64];
  Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>((CHomeFilter **)v16, &v15);
  v7 = *(_QWORD *)v16;
  if ( !*(_QWORD *)v16 )
  {
    v11 = -2147024882;
    v13 = 530LL;
    v14 = 2147942414LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v14);
    goto LABEL_6;
  }
  ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[64]);
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, __int64))this[51]->lpVtbl->GetAttributes)(
         this[51],
         this[64],
         32LL,
         ItemExpandedState != 0 ? 2 : 0,
         v7);
  v11 = v9;
  if ( v9 < 0 )
  {
    v14 = (unsigned int)v9;
    v13 = 533LL;
    goto LABEL_13;
  }
  v11 = 0;
LABEL_6:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v10);
  return v11;
}
