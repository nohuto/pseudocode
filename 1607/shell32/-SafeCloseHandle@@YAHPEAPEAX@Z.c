/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x18008B27C
 * Callers:
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180065B30 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x1804561A0 (-Release@CHandleStream@@UEAAKXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804845C0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
