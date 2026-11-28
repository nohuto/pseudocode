/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C00B4854
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0057130 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00B4798 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(__int64 a1, PVOID *a2)
{
  _DWORD *v2; // rax

  v2 = *a2;
  if ( *a2 )
  {
    if ( (*v2)-- == 1 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      IppDereferencePath(a1);
    }
  }
  return 0LL;
}
