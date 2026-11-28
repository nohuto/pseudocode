/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x180464498
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x180463C30 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x180463CA0 (--_ECMtPtRemote@@EEAAPEAXI@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1804644C8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 * Callees:
 *     ??_GCShare@@QEAAPEAXI@Z @ 0x180463D04 (--_GCShare@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v1 && this )
    CShare::`scalar deleting destructor'((HLOCAL *)this);
  return v1;
}
