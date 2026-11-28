/*
 * XREFs of ?Release@CCollectionSink@@UEAAKXZ @ 0x1800CBEE0
 * Callers:
 *     WrapSinkAndAdviseCollection @ 0x1800CBD4C (WrapSinkAndAdviseCollection.c)
 * Callees:
 *     ??_GCCollectionSink@@AEAAPEAXI@Z @ 0x1800CC08C (--_GCCollectionSink@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCollectionSink::Release(CCollectionSink *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CCollectionSink::`scalar deleting destructor'(this, a2);
  return v2;
}
