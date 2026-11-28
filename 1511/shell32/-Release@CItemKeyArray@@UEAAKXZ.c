/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ @ 0x18050C4E0
 * Callers:
 *     ?Release@CItemKeyArray@@W7EAAKXZ @ 0x180183900 (-Release@CItemKeyArray@@W7EAAKXZ.c)
 *     CreateItemKeyArray @ 0x18050C5D0 (CreateItemKeyArray.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 */

__int64 __fastcall CItemKeyArray::Release(CItemKeyArray *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
