/*
 * XREFs of sub_1802328F8 @ 0x1802328F8
 * Callers:
 *     sub_180233600 @ 0x180233600 (sub_180233600.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_1802328F8(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(a2, &stru_180611EC0, &stru_1806AC830, &ppvOut);
  v8 = v7;
  if ( v7 < 0
    || (v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a4, a3),
        v8 = v7,
        v7 < 0) )
  {
    sub_1801F40AC((int)retaddr, 103, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
  }
  sub_180008184((__int64 *)&ppvOut);
  return v8;
}
