/*
 * XREFs of sub_1803F3808 @ 0x1803F3808
 * Callers:
 *     sub_1803F40C0 @ 0x1803F40C0 (sub_1803F40C0.c)
 * Callees:
 *     sub_1800356F0 @ 0x1800356F0 (sub_1800356F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0774 @ 0x1801E0774 (sub_1801E0774.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

__int64 __fastcall sub_1803F3808(__int64 *a1)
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
      83,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      -2147220991);
    goto LABEL_11;
  }
  sub_1803F4A50(v9);
  sub_1803F4D64(v1);
  if ( !UiaClientsAreListening() )
  {
    v2 = 0;
    goto LABEL_11;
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
    v4 = 91;
LABEL_9:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v3);
    goto LABEL_10;
  }
  v3 = UiaRaiseAutomationEvent(pProvider, 30005);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 93;
    goto LABEL_9;
  }
LABEL_10:
  sub_180134398((volatile signed __int32 **)&pProvider);
LABEL_11:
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
