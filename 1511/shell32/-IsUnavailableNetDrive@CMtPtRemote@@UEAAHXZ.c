/*
 * XREFs of ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180464430
 * Callers:
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18045733C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x180465200 (-_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::IsUnavailableNetDrive(CMtPtRemote *this)
{
  int v2; // ebx
  unsigned int v3; // edi

  v2 = *((_DWORD *)this + 146) == 1201;
  CMtPtRemote::_UpdateWNetGCStatus(this);
  v3 = *((_DWORD *)this + 146) == 1201;
  if ( v2 != v3 )
    SHChangeNotify(0x2000, 5u, (char *)this + 52, 0LL);
  return v3;
}
