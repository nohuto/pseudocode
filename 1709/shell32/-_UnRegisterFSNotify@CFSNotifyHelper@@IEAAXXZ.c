/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800FF364
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D9D60 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DABB0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x180239260 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18002ED40 (SHChangeNotifyDeregister.c)
 */

void __fastcall CFSNotifyHelper::_UnRegisterFSNotify(CFSNotifyHelper *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 2) = 0;
  }
}
