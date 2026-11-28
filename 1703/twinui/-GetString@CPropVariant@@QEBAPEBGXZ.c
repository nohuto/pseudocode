/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1801C92B4
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801C93D0 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const wchar_t *result; // rax

  if ( this->vt == 31 )
    return this->bstrVal;
  result = pszStatus;
  if ( this->decVal.Lo64 )
    return this->bstrVal;
  return result;
}
