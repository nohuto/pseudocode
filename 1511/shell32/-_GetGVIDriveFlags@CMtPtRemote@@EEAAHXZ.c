/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x1804648F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180464FE8 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::_GetGVIDriveFlags(CMtPtRemote *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v2 = 0;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v3 = *((_QWORD *)this + 72);
    if ( *(_DWORD *)(v3 + 144) )
    {
      if ( (*(_BYTE *)(v3 + 80) & 0x10) != 0 )
        v2 = 0x2000;
      if ( *(_DWORD *)(v3 + 76) > 0xCu )
        v2 |= 0x20u;
      if ( (*(_BYTE *)(v3 + 80) & 8) != 0 )
        v2 |= 0x800u;
    }
  }
  return v2;
}
