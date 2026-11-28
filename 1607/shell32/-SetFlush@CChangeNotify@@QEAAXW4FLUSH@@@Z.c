/*
 * XREFs of ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800E69A8
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800E3D90 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800E76B4 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7888 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C5E0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CChangeNotify::SetFlush(__int64 a1, int a2)
{
  UINT_PTR v2; // rdx
  UINT v3; // r8d
  int result; // eax

  switch ( a2 )
  {
    case 1:
      goto LABEL_10;
    case 2:
      *(_DWORD *)(a1 + 92) = 1;
      v2 = 2LL;
      v3 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v2, v3, 0LL);
    case 3:
      v2 = 2LL;
      v3 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v2, v3, 0LL);
    case 4:
      goto LABEL_10;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
LABEL_10:
      *(_DWORD *)(a1 + 96) = 1;
      v3 = 500;
      if ( a2 == 6 )
        v3 = 1000;
      v2 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v2, v3, 0LL);
  }
  return result;
}
