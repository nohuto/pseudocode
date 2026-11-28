/*
 * XREFs of ?Release@CEnumSetStg@@UEAAKXZ @ 0x1800EBE60
 * Callers:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800EBCF0 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180340860 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEnumSetStg::Release(CEnumSetStg *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumSetStg::`vftable';
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
      LocalFree(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
