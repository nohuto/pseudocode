/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18017C398
 * Callers:
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18017C400 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802AEBC4 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x1802D990C (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D79F0 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D7A20 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801554AC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

_BOOL8 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  BOOL v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( v5 >= 0 )
    v4 = SHRegValueExists(*this, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return SHRegValueExists(this[2], a2, 0LL);
  return v4;
}
