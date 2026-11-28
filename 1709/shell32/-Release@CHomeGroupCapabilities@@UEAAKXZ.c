/*
 * XREFs of ?Release@CHomeGroupCapabilities@@UEAAKXZ @ 0x1802D7100
 * Callers:
 *     ?Release@CHomeGroupCapabilities@@W7EAAKXZ @ 0x1801174F0 (-Release@CHomeGroupCapabilities@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupCapabilities@@WBA@EAAKXZ @ 0x180117500 (-Release@CHomeGroupCapabilities@@WBA@EAAKXZ.c)
 *     CHomeGroupCapabilities_CreateInstance @ 0x1802D9B00 (CHomeGroupCapabilities_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
