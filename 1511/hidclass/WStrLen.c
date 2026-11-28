/*
 * XREFs of WStrLen @ 0x1C00061F0
 * Callers:
 *     AllocateDeviceRecorderLog @ 0x1C002098C (AllocateDeviceRecorderLog.c)
 *     BuildCompatibleID @ 0x1C00218B0 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021E30 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C00221F0 (SubstituteBusNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  for ( result = 0LL; *a1; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
