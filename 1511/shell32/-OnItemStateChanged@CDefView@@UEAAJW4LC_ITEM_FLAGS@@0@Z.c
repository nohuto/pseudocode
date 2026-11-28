/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180088DA0
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x180088D7C (-_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180089B78 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, char a2, char a3)
{
  int v6; // edi
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // esi
  __int64 v10; // rdi
  int v11; // eax
  HWND v12; // rcx
  CBaseShellFolderViewCB *v14; // rdi
  int (*v15)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // r14
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h]

  v6 = CDefView::_ItemFlagsToListViewState(a1, a3);
  v8 = CDefView::_ItemFlagsToListViewState(v7, a2);
  v9 = v6 ^ v8;
  if ( v6 != v8 )
  {
    if ( (v9 & 2) != 0 )
    {
      CDefView::_ClearCachedSelection((CDefView *)(a1 - 328));
      v17 = 0LL;
      SecuritySet[1] = v6;
      v14 = *(CBaseShellFolderViewCB **)(a1 + 512);
      SecuritySet[0] = v8;
      if ( v14 )
      {
        v15 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v14 + 24LL);
        if ( v15 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v14, 8u, 0x7200uLL, (__int64)SecuritySet);
        else
          ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, __int64, BOOL *))v15)(v14, 8LL, 29184LL, SecuritySet);
      }
    }
    else if ( (v9 & 1) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
    }
    v10 = a1 - 328;
    v11 = *(_DWORD *)(a1 - 328 + 800);
    if ( (v11 & 0x2000) != 0 )
    {
      *(_DWORD *)(v10 + 884) |= v9;
    }
    else
    {
      *(_DWORD *)(v10 + 884) = v9;
      v12 = *(HWND *)(v10 + 632);
      *(_DWORD *)(v10 + 800) = v11 | 0x2000;
      PostMessageW(v12, 0x4A3u, 0LL, 0LL);
    }
    if ( (v9 & 3) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 328), 2u);
  }
  if ( (((unsigned __int8)a3 ^ (unsigned __int8)a2) & 0x18) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 328), 4u);
  return 0LL;
}
