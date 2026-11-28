/*
 * XREFs of sub_180538C10 @ 0x180538C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_180538DB8 @ 0x180538DB8 (sub_180538DB8.c)
 */

void __fastcall sub_180538C10(__int64 a1)
{
  bool v2; // zf
  const OLECHAR *v3; // rcx
  __int128 v4; // xmm0
  IRecordInfo *v5; // xmm1_8
  VARIANTARG pvarg; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF

  if ( !*(_BYTE *)(a1 + 20) )
  {
    v2 = *(_DWORD *)(a1 + 24) == 6;
    *(_BYTE *)(a1 + 20) = 1;
    if ( v2 )
    {
      v3 = &pszDefault;
      if ( *(_QWORD *)(a1 + 80) )
        v3 = *(const OLECHAR **)(a1 + 80);
      if ( (int)sub_18003BEA0(v3, &pvarg) >= 0 )
      {
        *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
        v4 = *(_OWORD *)(a1 + 56);
        newValue.pRecInfo = pvarg.pRecInfo;
        v5 = *(IRecordInfo **)(a1 + 72);
        *(_OWORD *)&oldValue.vt = v4;
        oldValue.pRecInfo = v5;
        UiaRaiseAutomationPropertyChangedEvent((IRawElementProviderSimple *)(a1 - 32), 30005, &oldValue, &newValue);
        VariantClear(&pvarg);
      }
    }
    sub_180538DB8((IRawElementProviderSimple *)(a1 - 32));
    UiaRaiseAutomationEvent((IRawElementProviderSimple *)(a1 - 32), 20026);
  }
}
