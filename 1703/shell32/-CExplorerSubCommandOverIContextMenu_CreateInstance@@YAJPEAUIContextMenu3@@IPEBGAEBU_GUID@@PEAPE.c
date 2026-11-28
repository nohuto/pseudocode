/*
 * XREFs of ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B8CC0
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1802B9934 (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802B8AB0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z @ 0x1802B9398 (-Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu_CreateInstance(
        struct IContextMenu3 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  CExplorerSubCommandOverIContextMenu *v8; // rax
  CExplorerSubCommandOverIContextMenu *v9; // rbx
  CExplorerSubCommandOverIContextMenu *v10; // rbx
  CExplorerSubCommandOverIContextMenu *v11; // rcx
  signed int v12; // edi

  *a5 = 0LL;
  v8 = (CExplorerSubCommandOverIContextMenu *)operator new(
                                                (DirectUI *)0x268,
                                                (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x268uLL);
    v10 = CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu(v9);
    v11 = v10;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  v12 = v10 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v12 = CExplorerSubCommandOverIContextMenu::Initialize(v10, a1, a2, a3);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CExplorerSubCommandOverIContextMenu *, GUID *, void **))v10)(
              v10,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              a5);
  }
  if ( v10 )
    (*(void (__fastcall **)(CExplorerSubCommandOverIContextMenu *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v12;
}
