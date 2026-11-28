/*
 * XREFs of sub_180492740 @ 0x180492740
 * Callers:
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180492740(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(a3, &stru_1805F6A48, &stru_1805F6A48, &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1712;
  }
  else
  {
    v7 = 1710;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v5);
LABEL_7:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v6;
}
