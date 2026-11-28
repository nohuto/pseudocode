/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180024538
 * Callers:
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180021E60 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18007D804 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x1803C5A90 (-Release@CHandleStream@@UEAAKXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803F72E0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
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
