/*
 * XREFs of WStrLen @ 0x1C0006580
 * Callers:
 *     BuildCompatibleID @ 0x1C0025EC0 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0026540 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C0026910 (SubstituteBusNames.c)
 *     AllocateDeviceRecorderLog @ 0x1C002798C (AllocateDeviceRecorderLog.c)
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
