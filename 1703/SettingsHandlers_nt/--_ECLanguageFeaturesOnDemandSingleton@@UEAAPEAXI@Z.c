/*
 * XREFs of ??_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z @ 0x180119950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x180019C58 (--1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ.c)
 */

CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::`vector deleting destructor'(
        CLanguageFeaturesOnDemandSingleton *this,
        char a2)
{
  CLanguageFeaturesOnDemandSingleton::~CLanguageFeaturesOnDemandSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
