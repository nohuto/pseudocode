/*
 * XREFs of NtOfsCreateAttribute @ 0x1C0114AF4
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtOfsCreateAttribute(__int64 a1, __int64 a2, UNICODE_STRING *a3, int a4, int a5, PSLIST_ENTRY *a6)
{
  return NtOfsCreateAttributeEx(a1, a2, a3, 128, a4, a5, a6);
}
