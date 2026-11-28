/*
 * XREFs of SetProtocolProperty @ 0x180077E50
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x180078360 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(
        ARI::Internal *a1,
        ARI::Internal *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SetExtensionProperty(a1, a2, a4, a5);
}
