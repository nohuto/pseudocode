/*
 * XREFs of WStrLen @ 0x1C0006670
 * Callers:
 *     AllocateDeviceRecorderLog @ 0x1C002097C (AllocateDeviceRecorderLog.c)
 *     BuildCompatibleID @ 0x1C00215C0 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021B30 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C0021EF0 (SubstituteBusNames.c)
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
