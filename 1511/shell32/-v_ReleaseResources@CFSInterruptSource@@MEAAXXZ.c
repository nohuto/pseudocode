/*
 * XREFs of ?v_ReleaseResources@CFSInterruptSource@@MEAAXXZ @ 0x1801049B0
 * Callers:
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?v_ReleaseResources@CLocalInterruptSource@@MEAAXXZ @ 0x18021CFB0 (-v_ReleaseResources@CLocalInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSInterruptSource::v_ReleaseResources(CFSInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
}
