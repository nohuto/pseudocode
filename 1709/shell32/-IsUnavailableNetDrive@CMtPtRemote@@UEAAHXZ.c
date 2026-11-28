/*
 * XREFs of ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x18040ACC0
 * Callers:
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5370 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x18040BA3C (-_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsUnavailableNetDrive(CMtPtRemote *this)
{
  int v1; // ebx
  BOOL v3; // edi

  v1 = *((_DWORD *)this + 146);
  CMtPtRemote::_UpdateWNetGCStatus(this);
  v3 = *((_DWORD *)this + 146) == 1201;
  if ( (v1 == 1201) != v3 )
    SHChangeNotify(0x2000, 5u, (char *)this + 52, 0LL);
  return v3;
}
