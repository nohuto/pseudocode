/*
 * XREFs of ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1802E2AC4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1803038C0 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800AD9EC (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 */

_BOOL8 __fastcall CMountPoint::DriveLettersAreSame(WCHAR *a1, const unsigned __int16 *a2)
{
  WCHAR *v2; // rbx
  __int16 DriveLetter; // di
  __int16 v4; // cx
  _BOOL8 result; // rax

  v2 = CAutoPlayParams::_pszDirectVolume;
  DriveLetter = CMountPoint::_ExtractDriveLetter(a1);
  v4 = CMountPoint::_ExtractDriveLetter(v2);
  result = 0LL;
  if ( DriveLetter )
    return DriveLetter == v4;
  return result;
}
