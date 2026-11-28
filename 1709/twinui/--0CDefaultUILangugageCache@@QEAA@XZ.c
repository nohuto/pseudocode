/*
 * XREFs of ??0CDefaultUILangugageCache@@QEAA@XZ @ 0x1800B6F44
 * Callers:
 *     _dynamic_initializer_for__s_defaultUILanguageCache__ @ 0x180004580 (_dynamic_initializer_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  s_defaultUILanguageCache._spszDefaultUILanguage._cchStringDataCapacity = 0LL;
  s_defaultUILanguageCache._srwLock.Value = 0LL;
  *(_OWORD *)&s_defaultUILanguageCache._spszDefaultUILanguage._pszStringData = 0LL;
}
