/*
 * XREFs of sub_180538E68 @ 0x180538E68
 * Callers:
 *     sub_180538B50 @ 0x180538B50 (sub_180538B50.c)
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 */

HRESULT __fastcall sub_180538E68(IRawElementProviderSimple *pProvider)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rax
  const WCHAR *v3; // rcx
  HRESULT result; // eax
  __int128 v5; // xmm0
  struct IRawElementProviderSimpleVtbl *v6; // xmm1_8
  __int128 v7; // xmm0
  struct IRawElementProviderSimpleVtbl *v8; // xmm1_8
  VARIANTARG pvarg; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF
  PCWSTR prgsz; // [rsp+90h] [rbp+10h] BYREF

  lpVtbl = pProvider[20].lpVtbl;
  v3 = &pszDefault;
  if ( lpVtbl )
    v3 = (const WCHAR *)lpVtbl;
  prgsz = v3;
  result = sub_18003BEA0(v3, &pvarg);
  if ( result >= 0 )
  {
    *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
    v5 = *(_OWORD *)&pProvider[11].lpVtbl;
    newValue.pRecInfo = pvarg.pRecInfo;
    v6 = pProvider[13].lpVtbl;
    *(_OWORD *)&oldValue.vt = v5;
    oldValue.pRecInfo = (IRecordInfo *)v6;
    UiaRaiseAutomationPropertyChangedEvent(pProvider, 30139, &oldValue, &newValue);
    VariantClear(&pvarg);
    result = InitVariantFromStringArray(&prgsz, 1u, &pvarg);
    if ( result >= 0 )
    {
      *(_OWORD *)&oldValue.vt = *(_OWORD *)&pvarg.vt;
      v7 = *(_OWORD *)&pProvider[11].lpVtbl;
      oldValue.pRecInfo = pvarg.pRecInfo;
      v8 = pProvider[13].lpVtbl;
      *(_OWORD *)&newValue.vt = v7;
      newValue.pRecInfo = (IRecordInfo *)v8;
      UiaRaiseAutomationPropertyChangedEvent(pProvider, 30140, &newValue, &oldValue);
      return VariantClear(&pvarg);
    }
  }
  return result;
}
