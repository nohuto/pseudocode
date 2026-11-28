/*
 * XREFs of NtOfsCreateAttribute @ 0x1C01497B8
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtOfsCreateAttribute(int a1, int a2, const UNICODE_STRING *a3, int a4, int a5, __int64 a6)
{
  return NtOfsCreateAttributeEx(a1, a2, a3, 128, a4, a5, a6);
}
