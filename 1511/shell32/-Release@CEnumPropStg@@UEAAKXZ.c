/*
 * XREFs of ?Release@CEnumPropStg@@UEAAKXZ @ 0x180131750
 * Callers:
 *     SHCreateEnumPropStg @ 0x180131670 (SHCreateEnumPropStg.c)
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180512B20 (-Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEnumPropStg::Release(CEnumPropStg *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumPropStg::`vftable';
    v3 = (void *)*((_QWORD *)this + 5);
    if ( v3 )
      LocalFree(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
