/*
 * XREFs of ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1800111C8
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180037670 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1802F9564 (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803866C0 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalculateHashKey(unsigned __int64 a1, const unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
