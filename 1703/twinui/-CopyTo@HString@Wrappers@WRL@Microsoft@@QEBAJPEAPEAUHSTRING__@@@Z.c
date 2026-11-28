/*
 * XREFs of ?CopyTo@HString@Wrappers@WRL@Microsoft@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180187290
 * Callers:
 *     ?GetCorrelationId@LauncherCorrelationIdServiceProvider@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C8010 (-GetCorrelationId@LauncherCorrelationIdServiceProvider@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::CopyTo(Microsoft::WRL::Wrappers::HString *this, HSTRING__ **str)
{
  return WindowsDuplicateString(this->hstr_, str);
}
