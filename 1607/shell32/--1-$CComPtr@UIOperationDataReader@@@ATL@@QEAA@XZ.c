/*
 * XREFs of ??1?$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ @ 0x180162A60
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x180165EE0 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x180344C80 (--_GConflictItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x180162AA0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IOperationDataReader>::~CComPtr<IOperationDataReader>(COperationDataProvider **a1)
{
  COperationDataProvider *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)COperationDataProvider::Release )
      COperationDataProvider::Release(v1);
    else
      v2();
  }
}
