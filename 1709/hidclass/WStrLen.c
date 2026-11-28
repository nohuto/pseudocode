/*
 * XREFs of WStrLen @ 0x1C0006820
 * Callers:
 *     BuildCompatibleID @ 0x1C0027F20 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0028530 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C0028900 (SubstituteBusNames.c)
 *     AllocateDeviceRecorderLog @ 0x1C00299D8 (AllocateDeviceRecorderLog.c)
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
