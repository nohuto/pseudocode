/*
 * XREFs of ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x1801FF11C
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FF15C (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAddALanguageData::ClearFilters(CAddALanguageData *this)
{
  __int64 result; // rax

  result = StringCchCopyW((unsigned __int16 *)this + 260, 0x104uLL, (size_t *)&PreviousValue);
  if ( (int)result >= 0 )
    return StringCchCopyW((unsigned __int16 *)this, 0x104uLL, (size_t *)&PreviousValue);
  return result;
}
