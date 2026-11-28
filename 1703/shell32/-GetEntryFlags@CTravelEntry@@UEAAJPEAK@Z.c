/*
 * XREFs of ?GetEntryFlags@CTravelEntry@@UEAAJPEAK@Z @ 0x1800D6350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::GetEntryFlags(CTravelEntry *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 32);
  return 0LL;
}
