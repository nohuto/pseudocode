/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ @ 0x180162AA0
 * Callers:
 *     ??1?$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ @ 0x180162A60 (--1-$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x1801977E0 (SHELL32_CreateDefaultOperationDataProvider.c)
 *     ?Release@COperationDataProvider@@W7EAAKXZ @ 0x1801B6CA0 (-Release@COperationDataProvider@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCOperationDataProvider@@AEAAPEAXI@Z @ 0x180162E6C (--_GCOperationDataProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    COperationDataProvider::`scalar deleting destructor'(this, a2);
  return v2;
}
