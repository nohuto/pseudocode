/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x18013F2C4
 * Callers:
 *     ??1CFSNotifyHelper@@MEAA@XZ @ 0x18013F2E4 (--1CFSNotifyHelper@@MEAA@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1801410E0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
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
