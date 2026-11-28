/*
 * XREFs of sub_180232540 @ 0x180232540
 * Callers:
 *     sub_1802335B0 @ 0x1802335B0 (sub_1802335B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_180232540(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)a1, &stru_1805EF230, &stru_1805EEC90, &ppvOut);
  v3 = v2;
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL))(
               ppvOut,
               2LL,
               *(_QWORD *)(a1 + 8)),
        v3 = v2,
        v2 < 0) )
  {
    sub_1801F40AC((int)retaddr, 92, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v2);
  }
  sub_180008184((__int64 *)&ppvOut);
  return v3;
}
