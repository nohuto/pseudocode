/*
 * XREFs of ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x1803D7D88
 * Callers:
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x1803DAE3C (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1800B4158 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumLock::AddItem(CEnumLock *this, struct _ITEMID_CHILD *a2)
{
  int **v4; // rsi
  int v5; // ebx
  int appended; // edi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1));
  v4 = (int **)((char *)this + 16);
  v5 = 0;
  if ( *((_QWORD *)this + 2)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 2, 128) )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                 (HDPA *)this + 2,
                 a2);
    if ( appended >= 0 )
    {
      if ( *v4 )
        v5 = **v4;
      if ( v5 > 50 )
        CEventResult::SignalDone(*((CEventResult **)this + 4), 0);
    }
  }
  else
  {
    appended = -2147024882;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
  return (unsigned int)appended;
}
