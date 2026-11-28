/*
 * XREFs of _dynamic_initializer_for__s_defaultUILanguageCache__ @ 0x180004530
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDefaultUILangugageCache@@QEAA@XZ @ 0x1800CD3B0 (--0CDefaultUILangugageCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__s_defaultUILanguageCache__(CDefaultUILangugageCache *a1)
{
  CDefaultUILangugageCache::CDefaultUILangugageCache(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__s_defaultUILanguageCache__);
}
