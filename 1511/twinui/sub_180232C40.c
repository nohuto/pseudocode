/*
 * XREFs of sub_180232C40 @ 0x180232C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180232C40(__int64 a1, __int64 a2)
{
  int v4; // eax
  HRESULT v5; // ebx
  int v6; // edx
  IUnknown **v7; // rax
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  volatile signed __int32 *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v16 = 0LL;
  sub_180008184(&v16);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         4LL,
         &unk_1805F0D20,
         &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 215;
      goto LABEL_5;
    }
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v7 = (IUnknown **)sub_180112850(a1 - 104, &v12);
    v5 = IUnknown_QueryService(*v7, &stru_18060AFB0, &stru_18060AFB0, &ppvOut);
    sub_1800B27BC(&v12);
    if ( v5 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v13);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v8 = v10;
      v9 = 219;
    }
    else
    {
      v8 = v5;
      v9 = 218;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
LABEL_12:
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_13;
  }
  v6 = 211;
LABEL_5:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v4);
LABEL_13:
  sub_180008184(&v16);
  return (unsigned int)v5;
}
