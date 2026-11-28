/*
 * XREFs of NtOfsCreateAttribute @ 0x1C01316BC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtOfsCreateAttribute(int a1, int a2, const UNICODE_STRING *a3, int a4, int a5, __int64 a6)
{
  return NtOfsCreateAttributeEx(a1, a2, a3, 128, a4, a5, a6);
}
