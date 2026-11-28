/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8590
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18002D0FC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801F9408 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801F95B0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800C8404 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  if ( *((_DWORD *)this + 6) == -1 )
    *((_DWORD *)this + 6) = CAppPathReader::_PathToAppPathKeyHandle(
                              (LPCWSTR *)this,
                              (unsigned __int16 *)0xFFFFFFFF80000002LL,
                              (HKEY *)this + 2);
  return *((unsigned int *)this + 6);
}
