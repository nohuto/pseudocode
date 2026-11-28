/*
 * XREFs of sub_1803F9E9C @ 0x1803F9E9C
 * Callers:
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F9E9C(__int64 a1, __int64 a2, char a3, char a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  IRawElementProviderSimple *pProvider; // [rsp+28h] [rbp-39h] BYREF
  VARIANTARG v12; // [rsp+30h] [rbp-31h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-19h] BYREF
  VARIANT newValue; // [rsp+68h] [rbp+7h] BYREF
  VARIANT oldValue; // [rsp+88h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( a3 == a4
    || !UiaClientsAreListening()
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
  {
    return 0LL;
  }
  pProvider = 0LL;
  sub_180134398((volatile signed __int32 **)&pProvider);
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, IRawElementProviderSimple **))(*(_QWORD *)a1 + 376LL))(
         a1,
         &dword_1805EE428,
         &pProvider);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v12.vt = 11;
    v12.iVal = -1;
    if ( !a3 )
      v12.iVal = 0;
    pvarg.vt = 11;
    pvarg.iVal = -1;
    if ( !a4 )
      pvarg.iVal = 0;
    newValue = pvarg;
    oldValue = v12;
    v9 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30058, &oldValue, &newValue);
    v8 = v9;
    if ( v9 < 0 )
      sub_1800E45D0((int)retaddr, 102, (int)"shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h", v9);
    VariantClear(&pvarg);
    VariantClear(&v12);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 93, (int)"shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h", v7);
  }
  sub_180134398((volatile signed __int32 **)&pProvider);
  return v8;
}
