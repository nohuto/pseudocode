/*
 * XREFs of sub_180402DD8 @ 0x180402DD8
 * Callers:
 *     sub_180402C00 @ 0x180402C00 (sub_180402C00.c)
 *     sub_1804030F0 @ 0x1804030F0 (sub_1804030F0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180402DD8(__int64 a1, __int64 a2)
{
  IUnknown **v3; // rbx
  HRESULT v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int32 *v11; // [rsp+68h] [rbp+20h] BYREF

  ppvOut = 0LL;
  v3 = (IUnknown **)sub_180112850(a1, &v11);
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*v3, &guidService, &stru_1805F6B00, &ppvOut);
  sub_1800B27BC(&v11);
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, __int64))(*(_QWORD *)ppvOut + 72LL))(
           ppvOut,
           0LL,
           &stru_18060A7F0,
           &stru_18060B0D0,
           a2);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = v7;
    v6 = 156;
  }
  else
  {
    v5 = v4;
    v6 = 155;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v5);
LABEL_7:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
