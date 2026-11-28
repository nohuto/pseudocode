/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180057410
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005CCAC (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800580A0 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // bp
  int v6; // edi
  int v7; // r14d
  int v8; // esi
  __int64 v9; // rdi
  int v10; // eax
  HWND v11; // rcx
  CBaseShellFolderViewCB *v13; // rcx
  __int64 (__fastcall *v14)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]

  v4 = a3;
  v5 = a2;
  v6 = (a3 >> 1) & 1 | 2;
  if ( (a3 & 1) == 0 )
    v6 = (a3 >> 1) & 1;
  v7 = (a2 >> 1) & 1 | 2;
  if ( (a2 & 1) == 0 )
    v7 = (a2 >> 1) & 1;
  v8 = v6 ^ v7;
  if ( v6 != v7 )
  {
    if ( (v8 & 2) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 728));
      v13 = *(CBaseShellFolderViewCB **)(a1 + 512);
      v16 = 0LL;
      HIDWORD(v15) = v6;
      LODWORD(v15) = v7;
      if ( v13 )
      {
        v14 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL);
        if ( v14 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v13, 8u, 0x7200uLL, (__int64)&v15);
        else
          v14(v13, 8u, 29184uLL, (__int64)&v15);
      }
    }
    else if ( (v8 & 1) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
    }
    v9 = a1 - 328;
    v10 = *(_DWORD *)(a1 - 328 + 800);
    if ( (v10 & 0x2000) != 0 )
    {
      *(_DWORD *)(v9 + 884) |= v8;
    }
    else
    {
      *(_DWORD *)(v9 + 884) = v8;
      v11 = *(HWND *)(v9 + 632);
      *(_DWORD *)(v9 + 800) = v10 | 0x2000;
      PostMessageW(v11, 0x4A3u, 0LL, 0LL);
    }
    if ( (v8 & 3) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 328), 2u);
  }
  if ( ((v4 ^ v5) & 0x18) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 328), 4u);
  return 0LL;
}
