/*
 * XREFs of ?Release@CFTEnumAssocInfo@@UEAAKXZ @ 0x1804A7780
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::Release(CFTEnumAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFTEnumAssocInfo::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
