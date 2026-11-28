/*
 * XREFs of ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1803D5CB4
 * Callers:
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1803D54E0 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D56C0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803D5D10 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::_SlashToPound(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r10
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 result; // rax

  v2 = a1;
  v3 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (_DWORD)v4 )
  {
    do
    {
      if ( v3 >= 0x103 )
        break;
      a2[v3] = *v2 == 92 ? 35 : *v2;
      ++v2;
      ++v3;
    }
    while ( v3 < (unsigned int)v4 );
  }
  result = v3;
  a2[v3] = 0;
  return result;
}
