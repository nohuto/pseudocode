/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801F9408
 * Callers:
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801F95B0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801FA104 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x18022BDD4 (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8480 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8590 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F9F58 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( v5 >= 0 )
    v4 = SHRegValueExists(*this, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return (unsigned int)SHRegValueExists(this[2], a2, 0LL);
  return v4;
}
