/*
 * XREFs of GetProtocolAumid @ 0x1800D24C0
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 */

__int64 __fastcall GetProtocolAumid(ARI::Internal *a1, const WCHAR *a2, unsigned int a3, unsigned __int16 *a4)
{
  return GetExtensionApplicationUserModelId(a1, L"windows.protocol", a2, a3, a4);
}
