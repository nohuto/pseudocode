/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D7A20
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180082BAC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18017C398 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18017C400 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800D7924 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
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
