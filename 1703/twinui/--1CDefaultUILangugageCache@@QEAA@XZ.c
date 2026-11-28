/*
 * XREFs of ??1CDefaultUILangugageCache@@QEAA@XZ @ 0x18001832C
 * Callers:
 *     _dynamic_atexit_destructor_for__s_defaultUILanguageCache__ @ 0x1801425D0 (_dynamic_atexit_destructor_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::~CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&s_defaultUILanguageCache._spszDefaultUILanguage);
}
