/*
 * XREFs of sub_1803F36C8 @ 0x1803F36C8
 * Callers:
 *     sub_1803F40B0 @ 0x1803F40B0 (sub_1803F40B0.c)
 * Callees:
 *     sub_1800356F0 @ 0x1800356F0 (sub_1800356F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0774 @ 0x1801E0774 (sub_1801E0774.c)
 *     sub_1803F4928 @ 0x1803F4928 (sub_1803F4928.c)
 */

__int64 __fastcall sub_1803F36C8(__int64 *a1)
{
  volatile signed __int32 *v1; // rbx
  unsigned int v2; // edi
  HRESULT v3; // eax
  int v4; // edx
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp+10h] BYREF

  sub_1801E0774(*a1, &v9);
  v1 = v9;
  if ( !v9 )
  {
    v2 = -2147220991;
    sub_1800E45D0(
      (int)retaddr,
      65,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      -2147220991);
    goto LABEL_12;
  }
  sub_1803F4928(v9);
  if ( !UiaClientsAreListening()
    || !*(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 97) + 56LL))(*((_QWORD *)v1 + 97)) )
  {
    v2 = 0;
    goto LABEL_12;
  }
  pProvider = 0LL;
  sub_180134398((volatile signed __int32 **)&pProvider);
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, IRawElementProviderSimple **))(*(_QWORD *)v1 + 376LL))(
         v1,
         &dword_1805EE428,
         &pProvider);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 73;
LABEL_10:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v3);
    goto LABEL_11;
  }
  v3 = UiaRaiseAutomationEvent(pProvider, 20012);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 75;
    goto LABEL_10;
  }
LABEL_11:
  sub_180134398((volatile signed __int32 **)&pProvider);
LABEL_12:
  if ( v1 )
  {
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v5 == sub_1800356F0 )
      sub_1800356F0(v1);
    else
      v5(v1);
  }
  return v2;
}
