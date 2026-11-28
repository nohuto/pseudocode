/*
 * XREFs of ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x18037B8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::SupportsMediaPresenceNotifications(CMtPtLocal *this)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  unsigned int v3; // ecx

  if ( !CMtPtLocal::CanUseVolume(this) )
    return 0;
  v2 = *(_QWORD *)(v1 + 576);
  v3 = 1;
  if ( (*(_BYTE *)(v2 + 32) & 1) == 0 )
    return 0;
  return v3;
}
