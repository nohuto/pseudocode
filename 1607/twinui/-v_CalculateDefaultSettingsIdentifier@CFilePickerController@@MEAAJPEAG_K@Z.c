/*
 * XREFs of ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MEAAJPEAG_K@Z @ 0x1804A17F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CFilePickerController::v_CalculateDefaultSettingsIdentifier(
        CFilePickerController *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  __int64 v3; // r10
  const wchar_t *v4; // r9
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax

  v3 = *((_QWORD *)this + 28);
  v4 = 0LL;
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      v4 = L"Save";
    }
    else if ( *(_DWORD *)v3 == 3 )
    {
      v4 = L"FileUpdate";
    }
  }
  else
  {
    v4 = L"Open";
  }
  v5 = L"Container";
  if ( (*(_BYTE *)(v3 + 12) & 0x10) == 0 )
    v5 = L"File";
  v6 = L"Multiple";
  if ( (*(_BYTE *)(v3 + 12) & 2) == 0 )
    v6 = L"Single";
  return StringCchPrintfW(a2, a3, L"Default%s%s%s", v4, v5, v6);
}
