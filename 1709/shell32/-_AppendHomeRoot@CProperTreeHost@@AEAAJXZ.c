/*
 * XREFs of ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18006CEB4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18006C974 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180064C10 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006C13C (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18006CF88 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180084904 (--$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHomeFilter@@@12@$$.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  unsigned int v10; // edi
  int v12; // [rsp+20h] [rbp-38h]
  struct IShellItem *v13; // [rsp+30h] [rbp-28h] BYREF
  int v14[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)this);
  v6 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x20E,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2,
      v12);
    return v6;
  }
  else if ( IsExplorerSharedPCMode(v4, v3, v5) )
  {
    return 1LL;
  }
  else
  {
    v13 = this[64];
    Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(v14, &v13);
    v7 = *(_QWORD *)v14;
    if ( *(_QWORD *)v14 )
    {
      ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[64]);
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[51]->lpVtbl->GetAttributes)(
             this[51],
             this[64],
             32LL,
             ItemExpandedState != 0 ? 2 : 0);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x217,
          (unsigned int)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)v9,
          v7);
      else
        v10 = 0;
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x214,
        (unsigned int)"shell\\shell32\\propertreehost.cpp",
        (const char *)0x8007000ELL,
        v12);
    }
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(v7);
    return v10;
  }
}
