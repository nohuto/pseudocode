/*
 * XREFs of ??_GCLanguageLogicSingleton@@UEAAPEAXI@Z @ 0x180128500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x180016550 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 */

CLanguageLogicSingleton *__fastcall CLanguageLogicSingleton::`scalar deleting destructor'(
        CLanguageLogicSingleton *this,
        char a2)
{
  CLanguageLogicSingleton::~CLanguageLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
