/*
 * XREFs of ?QueryInterface@CAppResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F81C0
 * Callers:
 *     ?QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DC0 (-QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DD0 (-QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DE0 (-QueryInterface@CAppResolver@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DF0 (-QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185E00 (-QueryInterface@CAppResolver@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185E10 (-QueryInterface@CAppResolver@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185E20 (-QueryInterface@CAppResolver@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185E30 (-QueryInterface@CAppResolver@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAppResolver::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_18060C0A0, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&riid->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[15].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[15].lpVtbl->QueryInterface)(
                 punkOuter[15].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[15]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[15].lpVtbl->QueryInterface)(
                 punkOuter[15].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
