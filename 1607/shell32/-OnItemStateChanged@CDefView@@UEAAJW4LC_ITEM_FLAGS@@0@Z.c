/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800B8AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x1800B8C1C (-_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9950 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  int v6; // edi
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // esi
  CBaseShellFolderViewCB *v10; // rcx
  __int64 (__fastcall *v11)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v12; // rdi
  int v13; // eax
  HWND v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h]

  v4 = a3;
  v6 = CDefView::_ItemFlagsToListViewState(a1, a3);
  v8 = CDefView::_ItemFlagsToListViewState(v7, a2);
  v9 = v6 ^ v8;
  if ( v6 != v8 )
  {
    if ( (v9 & 2) != 0 )
    {
      CDefView::_ClearCachedSelection((CDefView *)(a1 - 328));
      v10 = *(CBaseShellFolderViewCB **)(a1 + 512);
      v17 = 0LL;
      HIDWORD(v16) = v6;
      LODWORD(v16) = v8;
      if ( v10 )
      {
        v11 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
        if ( v11 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v10, 8u, 0x7200uLL, (__int64)&v16);
        else
          v11(v10, 8u, 29184uLL, (__int64)&v16);
      }
    }
    else if ( (v9 & 1) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
    }
    v12 = a1 - 328;
    v13 = *(_DWORD *)(a1 - 328 + 800);
    if ( (v13 & 0x2000) != 0 )
    {
      *(_DWORD *)(v12 + 884) |= v9;
    }
    else
    {
      *(_DWORD *)(v12 + 884) = v9;
      v14 = *(HWND *)(v12 + 632);
      *(_DWORD *)(v12 + 800) = v13 | 0x2000;
      PostMessageW(v14, 0x4A3u, 0LL, 0LL);
    }
    if ( (v9 & 3) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 328), 2u);
  }
  if ( ((v4 ^ (unsigned __int8)a2) & 0x18) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 328), 4u);
  return 0LL;
}
