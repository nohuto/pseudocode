/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3EE0
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x1800C3C7C (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C3F44 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18024FC40 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18024FD3C (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800C3E00 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  if ( *((_DWORD *)this + 6) == -1 )
    *((_DWORD *)this + 6) = CAppPathReader::_PathToAppPathKeyHandle(
                              (LPCWSTR *)this,
                              HKEY_LOCAL_MACHINE,
                              (HKEY *)this + 2);
  return *((unsigned int *)this + 6);
}
