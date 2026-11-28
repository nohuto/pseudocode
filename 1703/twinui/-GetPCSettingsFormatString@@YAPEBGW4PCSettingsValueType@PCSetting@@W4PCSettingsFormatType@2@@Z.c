/*
 * XREFs of ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x1804C40C4
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1804C3E34 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetPCSettingsFormatString(
        PCSetting::PCSettingsValueType valueType,
        PCSetting::PCSettingsFormatType formatType)
{
  const wchar_t *result; // rax
  unsigned __int64 i; // r8

  result = pszStatus;
  for ( i = 0LL; i < 6; ++i )
  {
    if ( *result )
      break;
    if ( c_rgPCSettingsFormatMap[i].valueType == valueType && c_rgPCSettingsFormatMap[i].formatType == formatType )
      result = c_rgPCSettingsFormatMap[i].pszFormat;
  }
  return result;
}
