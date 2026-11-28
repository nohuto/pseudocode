/*
 * XREFs of sub_180233160 @ 0x180233160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180233160(__int64 a1, __int64 a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1 - 104, &v12);
  v5 = IUnknown_QueryService(*v4, &stru_1805F6A58, &stru_1805F2AB0, &ppvOut);
  sub_1800B27BC(&v12);
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a2, 1LL, 1LL);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = v8;
    v7 = 188;
  }
  else
  {
    v6 = v5;
    v7 = 180;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
LABEL_7:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
