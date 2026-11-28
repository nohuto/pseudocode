/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ @ 0x18040AD84
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x18040B820 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x18040B970 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x18040AD20 (-Release@CShare@@QEAAKXZ.c)
 */

void __fastcall GFAGVICALL::Release(GFAGVICALL *this)
{
  void *v2; // rcx
  CShare *v3; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 && this )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
      CloseHandle(v2);
    v3 = (CShare *)*((_QWORD *)this + 3);
    if ( v3 )
      CShare::Release(v3);
    CZeroInitNew::operator delete(this);
  }
}
