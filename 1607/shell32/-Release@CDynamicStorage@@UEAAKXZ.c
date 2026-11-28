/*
 * XREFs of ?Release@CDynamicStorage@@UEAAKXZ @ 0x180151A40
 * Callers:
 *     CDynamicStorage_CreateInstance @ 0x180151550 (CDynamicStorage_CreateInstance.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1801523A0 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 *     ?Release@CDynamicStorage@@W7EAAKXZ @ 0x1801B9100 (-Release@CDynamicStorage@@W7EAAKXZ.c)
 *     ?Release@CDynamicStorage@@WBA@EAAKXZ @ 0x1801B9110 (-Release@CDynamicStorage@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCDynamicStorage@@AEAAPEAXI@Z @ 0x1801518D4 (--_GCDynamicStorage@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CDynamicStorage::Release(CDynamicStorage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CDynamicStorage::`scalar deleting destructor'(this);
  return v1;
}
