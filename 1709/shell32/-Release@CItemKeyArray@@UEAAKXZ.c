/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ @ 0x18024ACC0
 * Callers:
 *     ?Release@CItemKeyArray@@W7EAAKXZ @ 0x180115830 (-Release@CItemKeyArray@@W7EAAKXZ.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18024A398 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800E5C70 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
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
