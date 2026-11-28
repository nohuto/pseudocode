/*
 * XREFs of ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MEAAJPEAG_K@Z @ 0x1803BAE40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CFilePickerController::v_CalculateDefaultSettingsIdentifier(
        CFilePickerController *this,
        wchar_t *pszDest,
        unsigned __int64 cchDest)
{
  wchar_t *psz; // r10
  const wchar_t *v4; // r9
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax

  psz = this->_pickerStatePersistence._spszSettingsIdentifier._psz;
  v4 = 0LL;
  if ( *(_DWORD *)psz )
  {
    if ( *(_DWORD *)psz == 1 )
    {
      v4 = L"Save";
    }
    else if ( *(_DWORD *)psz == 3 )
    {
      v4 = L"FileUpdate";
    }
  }
  else
  {
    v4 = L"Open";
  }
  v5 = L"Multiple";
  if ( (psz[6] & 2) == 0 )
    v5 = L"Single";
  v6 = L"Container";
  if ( (psz[6] & 0x10) == 0 )
    v6 = L"File";
  return StringCchPrintfW(pszDest, cchDest, L"Default%s%s%s", v4, v6, v5);
}
