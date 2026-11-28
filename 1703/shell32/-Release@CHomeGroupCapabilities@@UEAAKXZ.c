/*
 * XREFs of ?Release@CHomeGroupCapabilities@@UEAAKXZ @ 0x1802D93A0
 * Callers:
 *     ?Release@CHomeGroupCapabilities@@W7EAAKXZ @ 0x180116CE0 (-Release@CHomeGroupCapabilities@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupCapabilities@@WBA@EAAKXZ @ 0x180116CF0 (-Release@CHomeGroupCapabilities@@WBA@EAAKXZ.c)
 *     CHomeGroupCapabilities_CreateInstance @ 0x1802DB9D0 (CHomeGroupCapabilities_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupCapabilities::Release(CHomeGroupCapabilities *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CHomeGroupCapabilities::`vftable'{for `ICapabilities'};
    *((_QWORD *)this + 1) = &CHomeGroupCapabilities::`vftable'{for `IPersistStream'};
    *((_QWORD *)this + 2) = &CHomeGroupCapabilities::`vftable'{for `IInitializeCapabilities'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
