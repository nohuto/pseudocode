/*
 * XREFs of ?Release@CFormatEngine@@UEAAKXZ @ 0x1801F11F0
 * Callers:
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x1801EEDB0 (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801EF8D0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EFCE0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     CFormatEngine_CreateInstance @ 0x1801F3D30 (CFormatEngine_CreateInstance.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x1803ACA70 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803AD1D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFormatEngine@@AEAA@XZ @ 0x1801EE5FC (--1CFormatEngine@@AEAA@XZ.c)
 */

__int64 __fastcall CFormatEngine::Release(CFormatEngine *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFormatEngine::~CFormatEngine(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
