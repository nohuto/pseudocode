/*
 * XREFs of ?Release@CFSTransfer@@UEAAKXZ @ 0x18017C200
 * Callers:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x18010A8DC (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18017A588 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFSTransfer@@W7EAAKXZ @ 0x1801BDEB0 (-Release@CFSTransfer@@W7EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBA@EAAKXZ @ 0x1801BDEC0 (-Release@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBI@EAAKXZ @ 0x1801BDED0 (-Release@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCA@EAAKXZ @ 0x1801BDEE0 (-Release@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCI@EAAKXZ @ 0x1801BDEF0 (-Release@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDA@EAAKXZ @ 0x1801BDF00 (-Release@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDI@EAAKXZ @ 0x1801BDF10 (-Release@CFSTransfer@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x18017C1C0 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSTransfer::Release(CFSTransfer *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 16))-- == 1;
  v2 = *((_DWORD *)this + 16);
  if ( v1 )
    CFSTransfer::`vector deleting destructor'(this, 1);
  return v2;
}
