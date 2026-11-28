/*
 * XREFs of GetProtocolProperty @ 0x1800CCD10
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionProperty @ 0x1800784C0 (GetExtensionProperty.c)
 */

__int64 __fastcall GetProtocolProperty(
        ARI::Internal *a1,
        ARI::Internal *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  return GetExtensionProperty(a1, a2, (__int64)L"windows.protocol", a3, a4, a5, a6);
}
