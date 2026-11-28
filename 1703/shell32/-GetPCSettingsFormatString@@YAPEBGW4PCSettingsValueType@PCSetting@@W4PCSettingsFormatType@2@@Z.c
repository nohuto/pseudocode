/*
 * XREFs of ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x1804CAD28
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1804CAA60 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetPCSettingsFormatString(__int64 a1, int a2)
{
  const WCHAR *result; // rax
  unsigned __int64 i; // rcx

  result = &pszPath;
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *result )
      break;
    if ( !*(_DWORD *)((char *)&unk_1805304F0 + i) && *(_DWORD *)((char *)&unk_1805304F0 + i + 4) == a2 )
      result = *(const WCHAR **)((char *)&unk_1805304F0 + i + 8);
  }
  return result;
}
