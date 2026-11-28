/*
 * XREFs of ?CompareSIDs@@YAHPEAX0@Z @ 0x140068F88
 * Callers:
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400691B0 (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x14006A1E8 (-SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x14002E526 (memcmp_0.c)
 */

int __fastcall CompareSIDs(void *Buf1, void *Buf2)
{
  size_t LengthSid; // rbx
  DWORD v5; // eax

  LengthSid = GetLengthSid(Buf1);
  v5 = GetLengthSid(Buf2);
  if ( (unsigned int)LengthSid < v5 )
    return -1;
  if ( (_DWORD)LengthSid == v5 )
    return memcmp_0(Buf1, Buf2, LengthSid);
  return 1;
}
