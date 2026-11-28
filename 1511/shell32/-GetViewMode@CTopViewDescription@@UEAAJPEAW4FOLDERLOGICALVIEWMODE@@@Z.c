/*
 * XREFs of ?GetViewMode@CTopViewDescription@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18023F1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetViewMode(RTL_SRWLOCK *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  RTL_SRWLOCK *v2; // rsi
  enum FOLDERLOGICALVIEWMODE Ptr_high; // r8d
  unsigned int v6; // ebx

  v2 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr_high = HIDWORD(this[144].Ptr);
  *a2 = Ptr_high;
  v6 = -2147467259;
  if ( Ptr_high != FLVM_UNSPECIFIED )
    v6 = 0;
  ReleaseSRWLockShared(v2);
  return v6;
}
