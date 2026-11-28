/*
 * XREFs of _IconEvent @ 0x180034120
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     IconCacheHandleAssociationChanged @ 0x180088320 (IconCacheHandleAssociationChanged.c)
 *     FlushFileClass @ 0x18008BB0C (FlushFileClass.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18008CB9C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     PurgeSystemIcon @ 0x1800FD4CC (PurgeSystemIcon.c)
 *     SHHandleUpdateImage @ 0x18023E320 (SHHandleUpdateImage.c)
 */

__int64 __fastcall IconEvent(int a1, __int64 a2, const ITEMIDLIST *a3)
{
  int updated; // eax
  RTL_SRWLOCK *v5; // rax
  bool v6; // cl
  RTL_SRWLOCK *v7; // rax
  HWND DesktopWindow; // rbx

  if ( a1 == 0x8000000 )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
    FlushFileClass();
    v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    AcquireSRWLockExclusive(v5);
    FlushFileHandlerExclusive(v6);
    v7 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    ReleaseSRWLockExclusive(v7);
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
