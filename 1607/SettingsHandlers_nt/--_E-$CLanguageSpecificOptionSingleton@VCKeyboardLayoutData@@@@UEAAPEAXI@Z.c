/*
 * XREFs of ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x180128210
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAA@XZ @ 0x18001556C (--1-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::~CLanguageSpecificOptionSingleton<CKeyboardLayoutData>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
