/*
 * XREFs of ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008CF6C
 * Callers:
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18008BF00 (-ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008C6F0 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18008D03C (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18039EE88 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18039F920 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18039FA20 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803A0070 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::EnsureHomeAndDestList(CProperTreeHost *this)
{
  void **v1; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 *v8; // rsi
  int v9; // [rsp+20h] [rbp-8h]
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
    v8 = (__int64 *)*((_QWORD *)this + 65);
    *((_QWORD *)this + 65) = 0LL;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8 + 2);
      CZeroInitNew::operator delete(v8);
    }
    *((_QWORD *)this + 65) = v7;
    if ( v7 )
      return 0LL;
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x204,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL,
      v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1FD,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4,
      v9);
  }
  return v5;
}
