/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18024FC40
 * Callers:
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18024FD3C (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18024FE3C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x18027ABDC (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3EE0 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3F14 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     SHRegValueExistsW @ 0x180562778 (SHRegValueExistsW.c)
 */

__int64 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( v5 >= 0 )
    v4 = SHRegValueExistsW(*this, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return (unsigned int)SHRegValueExistsW(this[2], a2, 0LL);
  return v4;
}
