/*
 * XREFs of ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18055E394
 * Callers:
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004967C (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004BEE8 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004E644 (-s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(int a1)
{
  __int64 result; // rax

  result = (unsigned int)CBreakOnFailureT<CEmptyType>::g_hResultToBreakOn;
  if ( CBreakOnFailureT<CEmptyType>::g_hResultToBreakOn
    && a1 < 0
    && (CBreakOnFailureT<CEmptyType>::g_hResultToBreakOn == a1 || CBreakOnFailureT<CEmptyType>::g_hResultToBreakOn == -1) )
  {
    __debugbreak();
  }
  return result;
}
