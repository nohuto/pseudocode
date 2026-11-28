/*
 * XREFs of ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x1803CB570
 * Callers:
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1803CA578 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x1803CA95C (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CD7E8 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x1803C79B0 (-GetVolumeFlagsFromHandle@@YAKPEAX@Z.c)
 */

void __fastcall CFSTransfer::_EnsureVolumeAttributes(CFSTransfer *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( !*((_DWORD *)this + 30) )
  {
    v2 = (char *)*((_QWORD *)this + 13);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *((_DWORD *)this + 30) = GetVolumeFlagsFromHandle(v2);
  }
  if ( !*((_DWORD *)this + 31) )
  {
    v3 = (char *)*((_QWORD *)this + 14);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *((_DWORD *)this + 31) = GetVolumeFlagsFromHandle(v3);
  }
}
