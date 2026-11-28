/*
 * XREFs of ?get_IsApplicable@CKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180022120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007F57C (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z @ 0x18012A8D4 (-IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::get_IsApplicable(
        CKeyboardLayoutData **this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( (CKeyboardLayoutData::IsSameLanguageISO(this[33], L"ja")
     || CKeyboardLayoutData::IsSameLanguageISO(this[33], L"ko"))
    && (IsPPIEdition() || *((_BYTE *)this[33] + 52)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
