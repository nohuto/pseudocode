/*
 * XREFs of ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180241C7C
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011056C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180241CBC (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAddALanguageData::ClearFilters(CAddALanguageData *this)
{
  __int64 result; // rax

  result = StringCchCopyW((unsigned __int16 *)this + 260, 0x104uLL, (size_t *)&pszDefault);
  if ( (int)result >= 0 )
    return StringCchCopyW((unsigned __int16 *)this, 0x104uLL, (size_t *)&pszDefault);
  return result;
}
