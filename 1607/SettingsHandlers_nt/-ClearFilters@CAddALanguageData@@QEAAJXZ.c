/*
 * XREFs of ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18029E650
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180128CC0 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x18029E698 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAddALanguageData::ClearFilters(CAddALanguageData *this)
{
  __int64 result; // rax

  result = StringCchCopyW((unsigned __int16 *)this + 260, 0x104uLL, (size_t *)&PreviousValue);
  if ( (int)result >= 0 )
    return StringCchCopyW((unsigned __int16 *)this, 0x104uLL, (size_t *)&PreviousValue);
  return result;
}
