/*
 * XREFs of NtOfsCreateAttribute @ 0x1C0122CA8
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtOfsCreateAttribute(__int64 a1, __int64 a2, UNICODE_STRING *a3, int a4, int a5, PSLIST_ENTRY *a6)
{
  return NtOfsCreateAttributeEx(a1, a2, a3, 0x80u, a4, a5, a6);
}
