/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800993CC
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180096FEC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180101414 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801F83D8 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801F8580 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180099324 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  if ( *((_DWORD *)this + 2) == -1 )
    *((_DWORD *)this + 2) = CAppPathReader::_PathToAppPathKeyHandle(
                              (LPCWSTR *)this,
                              (unsigned __int16 *)0xFFFFFFFF80000001LL,
                              this);
  return *((unsigned int *)this + 2);
}
