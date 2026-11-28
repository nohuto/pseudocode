/*
 * XREFs of sub_180431F90 @ 0x180431F90
 * Callers:
 *     sub_180436A00 @ 0x180436A00 (sub_180436A00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180431F90(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut) < 0
    || (v4 = (*(__int64 (__fastcall **)(void *, __int128 *, _QWORD *))(*(_QWORD *)ppvOut + 168LL))(
               ppvOut,
               &xmmword_1806C9290,
               a2),
        v5 = v4,
        v4 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1691, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
  }
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
