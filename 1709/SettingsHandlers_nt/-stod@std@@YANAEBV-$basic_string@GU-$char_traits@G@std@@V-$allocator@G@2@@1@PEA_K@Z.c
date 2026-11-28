/*
 * XREFs of ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x180136AC8
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180133580 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ?_Xinvalid_argument@std@@YAXPEBD@Z @ 0x1800153A0 (-_Xinvalid_argument@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800153E8 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

int *__fastcall std::stod(wchar_t *String, wchar_t *a2)
{
  const wchar_t *v2; // rbx
  int *result; // rax
  wchar_t *EndPtr; // [rsp+48h] [rbp+10h] BYREF

  EndPtr = a2;
  v2 = String;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    v2 = *(const wchar_t **)String;
  *_errno() = 0;
  wcstod(v2, &EndPtr);
  if ( v2 == EndPtr )
    std::_Xinvalid_argument("invalid stod argument");
  result = _errno();
  if ( *result == 34 )
    std::_Xout_of_range("stod argument out of range");
  return result;
}
