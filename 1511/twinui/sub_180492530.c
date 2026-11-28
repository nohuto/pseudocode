/*
 * XREFs of sub_180492530 @ 0x180492530
 * Callers:
 *     sub_18048D308 @ 0x18048D308 (sub_18048D308.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D9E08 @ 0x1800D9E08 (sub_1800D9E08.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CA00 @ 0x18048CA00 (sub_18048CA00.c)
 *     sub_180491C30 @ 0x180491C30 (sub_180491C30.c)
 */

__int64 __fastcall sub_180492530(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // rcx
  HRESULT v8; // ebx
  int v9; // edx
  IUnknown **v10; // rax
  int v11; // eax
  int v12; // edx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v15 = 0LL;
  sub_1801368F0(&v15);
  v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a3 + 112LL))(a3, &v15);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v15 )
    {
      v6 = sub_180491C30(v7, a2);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 1348;
        goto LABEL_6;
      }
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v10 = (IUnknown **)sub_180112850(a1 + 24, &v17);
      v8 = IUnknown_QueryService(*v10, &stru_1805F5350, &stru_1805F5340, &ppvOut);
      sub_1800B27BC(&v17);
      if ( v8 < 0 )
      {
        sub_1800E45D0((int)retaddr, 1351, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v8);
LABEL_16:
        sub_180008184((__int64 *)&ppvOut);
        goto LABEL_19;
      }
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v15 + 24LL))(v15, &v18);
      v16 = 0LL;
      v11 = sub_18048CA00(&v16, &v18);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 1356;
LABEL_15:
        sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v11);
        sub_1800D9E08(&v16);
        goto LABEL_16;
      }
      v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v16,
              0LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 1357;
        goto LABEL_15;
      }
      v11 = (*(__int64 (__fastcall **)(void *, __int64, volatile signed __int32 *, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v15,
              1LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 1362;
        goto LABEL_15;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 24LL))(*(_QWORD *)(a1 + 248), a2);
      sub_1800D9E08(&v16);
      sub_180008184((__int64 *)&ppvOut);
    }
    v8 = 0;
    goto LABEL_19;
  }
  v9 = 1345;
LABEL_6:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v6);
LABEL_19:
  sub_1801368F0(&v15);
  return (unsigned int)v8;
}
