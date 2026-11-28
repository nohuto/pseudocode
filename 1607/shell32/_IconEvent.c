/*
 * XREFs of _IconEvent @ 0x1800E1FD0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     IconCacheHandleAssociationChanged @ 0x180010AD0 (IconCacheHandleAssociationChanged.c)
 *     FlushFileClass @ 0x18002AF54 (FlushFileClass.c)
 *     PurgeSystemIcon @ 0x18013D720 (PurgeSystemIcon.c)
 *     SHHandleUpdateImage @ 0x1802EC890 (SHHandleUpdateImage.c)
 */

__int64 __fastcall IconEvent(int a1, __int64 a2, const ITEMIDLIST *a3)
{
  int updated; // eax
  HWND DesktopWindow; // rbx

  if ( a1 == 0x8000000 )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
    FlushFileClass();
    IconCacheHandleAssociationChanged();
    DesktopWindow = GetDesktopWindow();
    if ( IsWindow(DesktopWindow) )
      PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
  }
  else if ( a1 == 0x8000 )
  {
    if ( a3 )
    {
      updated = SHHandleUpdateImage(a3);
    }
    else
    {
      if ( !a2 )
        return 0LL;
      updated = *(_DWORD *)(a2 + 2);
    }
    if ( updated != -1 )
      PurgeSystemIcon(updated);
  }
  return 0LL;
}
