/*
 * XREFs of ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18001297C
 * Callers:
 *     GetSerializedAtomBytes @ 0x18006E170 (GetSerializedAtomBytes.c)
 * Callees:
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::GetSerializedBytes(_RTL_SRWLOCK *this, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int v6; // edi
  unsigned int Ptr_high; // eax

  v6 = 0;
  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( *a3 >= Ptr_high )
  {
    if ( Ptr_high )
      memcpy_0(a2, this[2].Ptr, HIDWORD(this->Ptr));
    *a3 = HIDWORD(this->Ptr);
  }
  else
  {
    *a3 = Ptr_high;
    v6 = 122;
  }
  RtlReleaseSRWLockShared(this + 3);
  return v6;
}
