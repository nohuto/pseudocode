/*
 * XREFs of sub_18008C28C @ 0x18008C28C
 * Callers:
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008C28C(__int64 a1, PROPERTYID a2, DOUBLE a3, DOUBLE a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  VARIANTARG pvarg; // [rsp+28h] [rbp-39h] BYREF
  VARIANTARG v11; // [rsp+40h] [rbp-21h] BYREF
  VARIANT newValue; // [rsp+58h] [rbp-9h] BYREF
  VARIANT oldValue; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  IRawElementProviderSimple *pProvider; // [rsp+D8h] [rbp+77h] BYREF

  if ( a3 == a4
    || !UiaClientsAreListening()
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
  {
    return 0LL;
  }
  pProvider = 0LL;
  sub_180134398(&pProvider);
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, IRawElementProviderSimple **))(*(_QWORD *)a1 + 376LL))(
         a1,
         &dword_1805EE428,
         &pProvider);
  v8 = v7;
  if ( v7 >= 0 )
  {
    pvarg.dblVal = a4;
    pvarg.vt = 5;
    v11.vt = 5;
    v11.dblVal = a3;
    newValue = pvarg;
    oldValue = v11;
    v9 = UiaRaiseAutomationPropertyChangedEvent(pProvider, a2, &oldValue, &newValue);
    v8 = v9;
    if ( v9 < 0 )
      sub_1800E45D0(retaddr, 102LL, "shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h", (unsigned int)v9);
    VariantClear(&pvarg);
    VariantClear(&v11);
  }
  else
  {
    sub_1800E45D0(retaddr, 93LL, "shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h", (unsigned int)v7);
  }
  sub_180134398(&pProvider);
  return v8;
}
