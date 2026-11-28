/*
 * XREFs of ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x180416328
 * Callers:
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804163AC (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800249D8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18007B330 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CLegacyViewState::_InsertOrderItem(CLegacyViewState *this, const ITEMIDLIST *a2)
{
  HDPA *v2; // rdi
  signed int appended; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (HDPA *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
    CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 16);
  appended = *v2 == 0LL ? 0x8007000E : 0;
  if ( *v2 )
  {
    appended = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pv);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, pv);
      if ( appended < 0 )
        CoTaskMemFree(pv);
    }
  }
  return (unsigned int)appended;
}
