/*
 * XREFs of LocalBaseRegCreateKey @ 0x18002C8DC
 * Callers:
 *     RegCreateKeyExInternalW @ 0x180029FB0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x18005F260 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x1800CC1F8 (BaseRegCreateKeyInternal.c)
 */

__int64 __fastcall LocalBaseRegCreateKey(__int64 a1, __int64 a2)
{
  return BaseRegCreateKeyInternal(a1, a2);
}
