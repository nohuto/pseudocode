/*
 * XREFs of ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180313840
 * Callers:
 *     ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x180312950 (-DrvSizeThreadProc@@YAKPEAX@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313FB0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z @ 0x180311724 (--$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CDrvSizeThreadData::Release(CDrvSizeThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    SafeRelease<CDriveProps>((CDriveProps **)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
