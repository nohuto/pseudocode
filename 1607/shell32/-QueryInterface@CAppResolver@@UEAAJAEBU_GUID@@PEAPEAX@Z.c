/*
 * XREFs of ?QueryInterface@CAppResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1E20
 * Callers:
 *     ?QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3160 (-QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3170 (-QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3180 (-QueryInterface@CAppResolver@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3190 (-QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C31A0 (-QueryInterface@CAppResolver@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C31B0 (-QueryInterface@CAppResolver@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C31C0 (-QueryInterface@CAppResolver@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C31D0 (-QueryInterface@CAppResolver@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C31E0 (-QueryInterface@CAppResolver@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppResolver::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805A0E40, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&riid->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[13].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[13].lpVtbl->QueryInterface)(
                 punkOuter[13].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[13]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[13].lpVtbl->QueryInterface)(
                 punkOuter[13].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
