/*
 * XREFs of ?_EventAPCProc@CMountPoint@@CAX_K@Z @ 0x1800D8130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::_EventAPCProc(LPVOID lpAddress)
{
  if ( !SHCreateThread(CMountPoint::_EventProc, lpAddress, 0x28u, 0LL) )
    VirtualFree(lpAddress, 0LL, 0x8000u);
}
