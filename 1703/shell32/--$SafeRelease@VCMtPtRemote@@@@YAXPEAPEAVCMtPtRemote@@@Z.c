/*
 * XREFs of ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x18001D544
 * Callers:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18001D500 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18040899C (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CMtPtRemote>(CMountPoint **a1)
{
  CMountPoint *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMountPoint::Release(v1);
  return (int)v1;
}
