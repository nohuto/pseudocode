/*
 * XREFs of ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005B2D0
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C054 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180058210 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x180058ACC (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x18005B104 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18005B1B0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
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
LABEL_5:
      *(_DWORD *)(a1 + 96) = 1;
      v2 = 1000;
      if ( a2 != 6 )
        v2 = 500;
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
      goto LABEL_5;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
      goto LABEL_5;
  }
  return result;
}
