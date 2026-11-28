/*
 * XREFs of ?_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z @ 0x1802B4448
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B29B0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CLowDiskSpaceUI::_StateData(__int64 a1, int a2)
{
  _DWORD *result; // rax

  result = &unk_1805FE9F0;
  while ( *result != a2 )
  {
    result += 9;
    if ( result == (_DWORD *)&unk_1805FEAEC )
      return 0LL;
  }
  return result;
}
