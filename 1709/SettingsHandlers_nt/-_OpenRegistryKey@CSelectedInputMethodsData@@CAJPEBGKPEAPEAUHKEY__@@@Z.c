/*
 * XREFs of ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18020001C
 * Callers:
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801FFA98 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FFBDC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CSelectedInputMethodsData::_OpenRegistryKey(const unsigned __int16 *a1, __int64 a2, HKEY *a3)
{
  LSTATUS result; // eax

  result = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Control Panel\\International\\User Profile",
             0,
             0LL,
             0,
             0x20019u,
             0LL,
             a3,
             0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
