/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x180153CB0
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18012D8C0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CFSNotifyHelper@@MEAA@XZ @ 0x180153CD0 (--1CFSNotifyHelper@@MEAA@XZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18006B9D0 (SHChangeNotifyDeregister.c)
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
