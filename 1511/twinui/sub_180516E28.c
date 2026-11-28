/*
 * XREFs of sub_180516E28 @ 0x180516E28
 * Callers:
 *     sub_1805168F4 @ 0x1805168F4 (sub_1805168F4.c)
 *     sub_180516C00 @ 0x180516C00 (sub_180516C00.c)
 *     sub_1805171C0 @ 0x1805171C0 (sub_1805171C0.c)
 *     sub_180517260 @ 0x180517260 (sub_180517260.c)
 *     sub_180517410 @ 0x180517410 (sub_180517410.c)
 * Callees:
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 */

__int64 __fastcall sub_180516E28(IRawElementProviderSimple *pProvider, char a2)
{
  HRESULT (__stdcall *QueryInterface)(IRawElementProviderSimple *, const IID *const, void **); // rdi
  PROPERTYID v5; // edx
  IRecordInfo *v6; // xmm1_8
  __int128 v7; // xmm0
  struct IRawElementProviderSimpleVtbl *lpVtbl; // xmm1_8
  __int64 result; // rax
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF

  for ( ; pProvider[16].lpVtbl; result = sub_18034A688(&pProvider[15].lpVtbl, 0LL) )
  {
    QueryInterface = pProvider[15].lpVtbl->QueryInterface;
    if ( a2 )
    {
      v5 = *((_DWORD *)QueryInterface + 2);
      v6 = (IRecordInfo *)*((_QWORD *)QueryInterface + 7);
      *(_OWORD *)&newValue.vt = *(_OWORD *)((char *)QueryInterface + 40);
      v7 = *(_OWORD *)&pProvider[6].lpVtbl;
      newValue.pRecInfo = v6;
      lpVtbl = pProvider[8].lpVtbl;
      *(_OWORD *)&oldValue.vt = v7;
      oldValue.pRecInfo = (IRecordInfo *)lpVtbl;
      UiaRaiseAutomationPropertyChangedEvent(pProvider, v5, &oldValue, &newValue);
    }
    VariantClear((VARIANTARG *)((char *)QueryInterface + 40));
    operator delete(QueryInterface);
  }
  return result;
}
