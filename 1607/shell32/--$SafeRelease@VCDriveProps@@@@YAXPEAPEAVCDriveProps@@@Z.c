/*
 * XREFs of ??$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z @ 0x180311724
 * Callers:
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180313840 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313FB0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1803137CC (-Release@CDriveProps@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CDriveProps>(CDriveProps **a1)
{
  CDriveProps *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDriveProps::Release(v1);
  return (int)v1;
}
