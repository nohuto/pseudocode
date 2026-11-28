/*
 * XREFs of ?Release@CSFStorageEnum@@UEAAKXZ @ 0x180467AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSFStorageEnum@@IEAAPEAXI@Z @ 0x1804676F0 (--_GCSFStorageEnum@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CSFStorageEnum::Release(CSFStorageEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSFStorageEnum::`scalar deleting destructor'(this);
  return v1;
}
