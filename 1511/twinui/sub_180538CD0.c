/*
 * XREFs of sub_180538CD0 @ 0x180538CD0
 * Callers:
 *     sub_180538BC0 @ 0x180538BC0 (sub_180538BC0.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180537B58 @ 0x180537B58 (sub_180537B58.c)
 */

HRESULT __fastcall sub_180538CD0(__int64 a1)
{
  HRESULT result; // eax
  int *v3; // r8
  __int128 v4; // xmm0
  IRecordInfo *v5; // xmm1_8
  VARIANTARG pvarg; // [rsp+28h] [rbp-29h] BYREF
  VARIANT newValue; // [rsp+48h] [rbp-9h] BYREF
  VARIANT oldValue; // [rsp+68h] [rbp+17h] BYREF
  __int128 v9; // [rsp+88h] [rbp+37h] BYREF

  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 120LL))(*(_QWORD *)(a1 + 32), &v9);
  result = sub_1801380D4(&v9, (_DWORD *)(a1 + 40));
  if ( !(_BYTE)result )
  {
    *(_OWORD *)v3 = v9;
    result = sub_180537B58(v3, &pvarg);
    if ( result >= 0 )
    {
      *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
      v4 = *(_OWORD *)(a1 + 56);
      newValue.pRecInfo = pvarg.pRecInfo;
      v5 = *(IRecordInfo **)(a1 + 72);
      *(_OWORD *)&oldValue.vt = v4;
      oldValue.pRecInfo = v5;
      UiaRaiseAutomationPropertyChangedEvent((IRawElementProviderSimple *)(a1 - 32), 30001, &oldValue, &newValue);
      return VariantClear(&pvarg);
    }
  }
  return result;
}
