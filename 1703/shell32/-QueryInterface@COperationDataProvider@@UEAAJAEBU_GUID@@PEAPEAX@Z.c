/*
 * XREFs of ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A8190
 * Callers:
 *     ?QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116200 (-QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x180260880 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall COperationDataProvider::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &`COperationDataProvider::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&riid->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[8].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[8].lpVtbl->QueryInterface)(
                 punkOuter[8].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[8]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[8].lpVtbl->QueryInterface)(
                 punkOuter[8].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
