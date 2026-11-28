/*
 * XREFs of ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x18037B680
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsDVD(CMtPtLocal *this)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*(_QWORD *)(v1 + 576) + 56LL) & 0x4808;
  return v2;
}
