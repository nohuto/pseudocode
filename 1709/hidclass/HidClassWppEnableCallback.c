/*
 * XREFs of HidClassWppEnableCallback @ 0x1C00126F4
 * Callers:
 *     WppClassicProviderCallback @ 0x1C000F860 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x1C002D600 (WppTraceCallback.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000F614 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF__guid_xdDd @ 0x1C0013FB4 (WPP_RECORDER_SF__guid_xdDd.c)
 */

__int64 __fastcall HidClassWppEnableCallback(int a1, int a2, int a3, int a4)
{
  char v4; // bl
  __int64 result; // rax
  int v6; // edx
  KIRQL v7; // al
  _SINGLE_LIST_ENTRY *Next; // rbx
  char v9; // di
  KIRQL v10; // si
  int v11; // edx

  v4 = a3;
  result = WPP_RECORDER_SF__guid_xdDd(a1, a2, a3, a4);
  if ( v4 )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.Dpc.SystemArgument1,
      v6,
      1,
      72,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
    v7 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
    Next = WPP_MAIN_CB.Dpc.DpcListEntry.Next;
    v9 = 0;
    v10 = v7;
    while ( Next )
    {
      HidpWppDumpFdo((__int64)Next);
      Next = Next[53].Next;
      ++v9;
    }
    KeReleaseSpinLock(&allFdoExtensionsSpinLock, v10);
    LOBYTE(v11) = 4;
    return WPP_RECORDER_SF_d(
             WPP_MAIN_CB.Dpc.SystemArgument1,
             v11,
             1,
             73,
             (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
             v9);
  }
  return result;
}
