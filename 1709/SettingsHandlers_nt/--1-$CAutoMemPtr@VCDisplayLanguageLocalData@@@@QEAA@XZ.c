/*
 * XREFs of ??1?$CAutoMemPtr@VCDisplayLanguageLocalData@@@@QEAA@XZ @ 0x180121AB4
 * Callers:
 *     _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$0 @ 0x180124ED0 (_CLanguageLogicSingleton--UpdatePrimaryLanguageProfile_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180122480 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 */

CDisplayLanguageData *__fastcall CAutoMemPtr<CDisplayLanguageLocalData>::~CAutoMemPtr<CDisplayLanguageLocalData>(
        CDisplayLanguageData **a1,
        unsigned int a2)
{
  CDisplayLanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDisplayLanguageData *)CDisplayLanguageData::`scalar deleting destructor'(result, a2);
  return result;
}
