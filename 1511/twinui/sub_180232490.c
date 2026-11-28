/*
 * XREFs of sub_180232490 @ 0x180232490
 * Callers:
 *     sub_1802335C0 @ 0x1802335C0 (sub_1802335C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_180232490(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(a2, &stru_180612AF0, &stru_18060B000, &ppvOut);
  v7 = v6;
  if ( v6 < 0
    || (v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               a4,
               0LL,
               0LL),
        v7 = v6,
        v6 < 0) )
  {
    sub_1801F40AC((int)retaddr, 174, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
  }
  sub_180008184((__int64 *)&ppvOut);
  return v7;
}
