/*
 * XREFs of ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180496C60
 * Callers:
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180461F34 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x180497A60 (-_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ.c)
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
