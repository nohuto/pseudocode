/*
 * XREFs of sub_1802BB694 @ 0x1802BB694
 * Callers:
 *     sub_1802BB7D0 @ 0x1802BB7D0 (sub_1802BB7D0.c)
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 */

HRESULT __fastcall sub_1802BB694(IRawElementProviderSimple *pProvider, PROPERTYID id)
{
  const WCHAR *v4; // rcx
  int inited; // eax
  __int128 v6; // xmm0
  struct IRawElementProviderSimpleVtbl *v7; // xmm1_8
  const OLECHAR *lpVtbl; // rcx
  VARIANT pvar; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF
  PCWSTR prgsz; // [rsp+A0h] [rbp+20h] BYREF

  pvar.vt = 0;
  if ( id == 30139 )
  {
    lpVtbl = &pszDefault;
    if ( pProvider[12].lpVtbl )
      lpVtbl = (const OLECHAR *)pProvider[12].lpVtbl;
    inited = sub_18003BEA0(lpVtbl, &pvar);
  }
  else
  {
    if ( id != 30140 )
      return VariantClear(&pvar);
    v4 = &pszDefault;
    if ( pProvider[12].lpVtbl )
      v4 = (const WCHAR *)pProvider[12].lpVtbl;
    prgsz = v4;
    inited = InitVariantFromStringArray(&prgsz, 1u, &pvar);
  }
  if ( inited >= 0 )
  {
    *(_OWORD *)&newValue.vt = *(_OWORD *)&pvar.vt;
    v6 = *(_OWORD *)&pProvider[6].lpVtbl;
    newValue.pRecInfo = pvar.pRecInfo;
    v7 = pProvider[8].lpVtbl;
    *(_OWORD *)&oldValue.vt = v6;
    oldValue.pRecInfo = (IRecordInfo *)v7;
    UiaRaiseAutomationPropertyChangedEvent(pProvider, id, &oldValue, &newValue);
  }
  return VariantClear(&pvar);
}
