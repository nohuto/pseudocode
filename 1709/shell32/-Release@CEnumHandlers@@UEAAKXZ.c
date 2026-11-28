/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x1802432D0
 * Callers:
 *     SHAssocEnumHandlers @ 0x180245760 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802408FC (--1CEnumHandlers@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumHandlers::Release(CEnumHandlers *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 2);
  if ( (int)result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
