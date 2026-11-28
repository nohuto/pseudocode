/*
 * XREFs of ?_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z @ 0x180255820
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

const GUID *__fastcall CLowDiskSpaceUI::_StateData(__int64 a1, int a2)
{
  const GUID *result; // rax

  result = (const GUID *)&unk_1805FFA60;
  while ( result->Data1 != a2 )
  {
    result = (const GUID *)((char *)result + 36);
    if ( result == &FOLDERID_Profile )
      return 0LL;
  }
  return result;
}
