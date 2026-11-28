/*
 * XREFs of sub_180437D10 @ 0x180437D10
 * Callers:
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180437D10(IUnknown *punk, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(punk, &stru_1806A5FC8, &stru_1806B7508, &ppvOut);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 162;
  }
  else
  {
    v6 = 161;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
LABEL_7:
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
