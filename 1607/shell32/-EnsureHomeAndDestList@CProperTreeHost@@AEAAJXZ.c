/*
 * XREFs of ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180111954
 * Callers:
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1801109F0 (-ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x180110FB4 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180111A14 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18042C10C (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18042CBD0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18042CCC0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18042D200 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180090DD4 (-Release@-$CTSmartObj@PEAVCAutoDestItemsList@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNe.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::EnsureHomeAndDestList(CProperTreeHost *this)
{
  void **v1; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)((char *)this + 512);
  if ( *((_QWORD *)this + 64)
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 64),
        v4 = SHCreateItemFromParsingName(
               L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}",
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v1),
        v5 = v4,
        v4 >= 0) )
  {
    if ( *((_QWORD *)this + 65) )
      return 0LL;
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 0;
      *(_QWORD *)v6 = &CAutoDestItemsList::`vftable';
      *((_QWORD *)v6 + 2) = 0LL;
      v6[6] = 0;
      v6[7] = 50;
    }
    else
    {
      v7 = 0LL;
    }
    CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 **)this + 65);
    *((_QWORD *)this + 65) = v7;
    if ( v7 )
      return 0LL;
    v5 = -2147024882;
    v9 = 516LL;
    v8 = 2147942414LL;
  }
  else
  {
    v8 = (unsigned int)v4;
    v9 = 509LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)v8);
  return v5;
}
