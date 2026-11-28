/*
 * XREFs of sub_1803A0F44 @ 0x1803A0F44
 * Callers:
 *     sub_1803A2980 @ 0x1803A2980 (sub_1803A2980.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

__int64 __fastcall sub_1803A0F44(struct DirectUI::Element *a1, char a2, char a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  VARIANTARG pvarg; // [rsp+28h] [rbp-29h] BYREF
  VARIANTARG v10; // [rsp+40h] [rbp-11h] BYREF
  VARIANT newValue; // [rsp+58h] [rbp+7h] BYREF
  VARIANT oldValue; // [rsp+78h] [rbp+27h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+D0h] [rbp+7Fh] BYREF

  v3 = 0;
  v7 = 0;
  if ( a2 != a3
    && DirectUI::EventManager::FWantAnyEvent(a1)
    && DirectUI::EventManager::WantPropertyEvent(30070)
    && DirectUI::Element::GetAccessible(a1)
    && DirectUI::Element::GetVisible(a1) )
  {
    pProvider = 0LL;
    v7 = sub_1802C92F0((__int64)a1, (__int64)&pProvider);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&pvarg.vt = 3LL;
      *(_QWORD *)&v10.vt = 3LL;
      LOBYTE(v3) = a3 != 0;
      *(_OWORD *)&pvarg.decVal.Lo32 = v3;
      *(_OWORD *)&v10.decVal.Lo32 = a2 != 0;
      newValue.pRecInfo = 0LL;
      *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
      oldValue.pRecInfo = 0LL;
      *(_OWORD *)&oldValue.vt = *(_OWORD *)&v10.vt;
      v7 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30070, &oldValue, &newValue);
      VariantClear(&pvarg);
      if ( v10.vt == 4095 )
        v10.vt = 8;
      VariantClear(&v10);
    }
    sub_180134398((volatile signed __int32 **)&pProvider);
  }
  return (unsigned int)v7;
}
