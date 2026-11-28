/*
 * XREFs of ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180264AA8
 * Callers:
 *     ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x180263AA0 (-DrvSizeThreadProc@@YAKPEAX@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180264A44 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CDrvSizeThreadData::Release(CDrvSizeThreadData *this)
{
  unsigned __int32 v2; // edi
  CDriveProps *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    v3 = (CDriveProps *)*((_QWORD *)this + 4);
    if ( v3 )
      CDriveProps::Release(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
