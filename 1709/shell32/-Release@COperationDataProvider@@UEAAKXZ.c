/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ @ 0x1802A5B80
 * Callers:
 *     ?Release@COperationDataProvider@@W7EAAKXZ @ 0x180116970 (-Release@COperationDataProvider@@W7EAAKXZ.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x18025DAC0 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     ??_GCOperationDataProvider@@AEAAPEAXI@Z @ 0x18029F978 (--_GCOperationDataProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    COperationDataProvider::`scalar deleting destructor'(this);
  return v1;
}
