/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ @ 0x1804644C8
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180464FE8 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x180465120 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x180464498 (-Release@CShare@@QEAAKXZ.c)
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
