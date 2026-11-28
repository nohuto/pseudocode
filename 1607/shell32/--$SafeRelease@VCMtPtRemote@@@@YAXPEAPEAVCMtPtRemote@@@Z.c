/*
 * XREFs of ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x180019960
 * Callers:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180019914 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x180497004 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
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
