/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D79F0
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180082BAC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18017C398 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18017C400 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800D7924 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  if ( *((_DWORD *)this + 2) == -1 )
    *((_DWORD *)this + 2) = CAppPathReader::_PathToAppPathKeyHandle((LPCWSTR *)this, HKEY_CURRENT_USER, this);
  return *((unsigned int *)this + 2);
}
