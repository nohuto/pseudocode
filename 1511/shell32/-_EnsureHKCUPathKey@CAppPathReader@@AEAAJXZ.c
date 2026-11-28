/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3F14
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x1800C3C7C (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C3F44 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18024FC40 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18024FD3C (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800C3E00 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  if ( *((_DWORD *)this + 2) == -1 )
    *((_DWORD *)this + 2) = CAppPathReader::_PathToAppPathKeyHandle((LPCWSTR *)this, HKEY_CURRENT_USER, this);
  return *((unsigned int *)this + 2);
}
