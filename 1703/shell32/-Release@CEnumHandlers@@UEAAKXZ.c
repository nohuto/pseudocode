/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x180242560
 * Callers:
 *     SHAssocEnumHandlers @ 0x180244FF0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18023FB40 (--1CEnumHandlers@@AEAA@XZ.c)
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
