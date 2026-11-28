/*
 * XREFs of CNetwork_CreateInstance @ 0x180345B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetwork_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CNetFolder::s_CreateInstance(0, 0, a2, a3);
}
