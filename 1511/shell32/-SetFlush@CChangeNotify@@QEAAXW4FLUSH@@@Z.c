/*
 * XREFs of ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180019C48 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800FC9B0 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x180100414 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18010159C (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101768 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CChangeNotify::SetFlush(__int64 a1, int a2)
{
  UINT v2; // r8d
  UINT_PTR v3; // rdx
  int result; // eax

  switch ( a2 )
  {
    case 1:
LABEL_7:
      *(_DWORD *)(a1 + 96) = 1;
      v2 = 500;
      if ( a2 == 6 )
        v2 = 1000;
      v3 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v3, v2, 0LL);
    case 2:
      *(_DWORD *)(a1 + 92) = 1;
      v3 = 2LL;
      v2 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v3, v2, 0LL);
    case 3:
      v3 = 2LL;
      v2 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v3, v2, 0LL);
    case 4:
      goto LABEL_7;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
      goto LABEL_7;
  }
  return result;
}
