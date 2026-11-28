/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x1800388E0
 * Callers:
 *     SHAssocEnumHandlers @ 0x180014E90 (SHAssocEnumHandlers.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180038BA8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
