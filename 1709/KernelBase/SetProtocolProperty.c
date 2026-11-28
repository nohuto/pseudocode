/*
 * XREFs of SetProtocolProperty @ 0x1800D2530
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(
        ARI::Internal *a1,
        ARI::Internal *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SetExtensionProperty(a1, a2, (__int64)L"windows.protocol", a3, a4, a5);
}
