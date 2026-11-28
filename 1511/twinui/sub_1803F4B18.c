/*
 * XREFs of sub_1803F4B18 @ 0x1803F4B18
 * Callers:
 *     sub_1803EDE40 @ 0x1803EDE40 (sub_1803EDE40.c)
 *     sub_1803F42E0 @ 0x1803F42E0 (sub_1803F42E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F4B18(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rsi
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // edx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  LPVOID v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+68h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+38h] BYREF
  volatile signed __int32 *v20; // [rsp+B0h] [rbp+40h] BYREF

  if ( *(_QWORD *)(a1 + 864) )
  {
    v19 = 0LL;
    sub_180008184(&v19);
    v2 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 776))(
           *(_QWORD *)(a1 + 776),
           dword_1805F7AF8,
           &v19);
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_1800E45D0((int)retaddr, 289, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v2);
LABEL_16:
      sub_180008184(&v19);
      return (unsigned int)v3;
    }
    v4 = *(_QWORD *)(a1 + 792);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    pv = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v19 + 72LL))(v19, &v20);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, LPVOID *))(*(_QWORD *)v4 + 24LL))(v4, *v5, &v13, &pv);
    sub_1800FC0EC(&v20);
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 293, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v3);
LABEL_11:
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v10 = 0LL;
      v12 = 0LL;
      if ( v13 )
      {
        CoTaskMemFree(v13);
        v13 = 0LL;
      }
      v14 = 0LL;
      v16 = 0LL;
      goto LABEL_16;
    }
    v18 = 0LL;
    sub_180008184(&v18);
    v6 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 864))(
           *(_QWORD *)(a1 + 864),
           dword_1806B1218,
           &v18);
    v3 = v6;
    if ( v6 < 0 )
    {
      v7 = 295;
LABEL_10:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v6);
      sub_180008184(&v18);
      goto LABEL_11;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, LPVOID, _DWORD))(*(_QWORD *)v18 + 24LL))(
           v18,
           v13,
           (unsigned int)v14,
           pv,
           v10);
    v3 = v6;
    if ( v6 < 0 )
    {
      v7 = 300;
      goto LABEL_10;
    }
    sub_180008184(&v18);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v10 = 0LL;
    v12 = 0LL;
    if ( v13 )
    {
      CoTaskMemFree(v13);
      v13 = 0LL;
    }
    v14 = 0LL;
    v16 = 0LL;
    sub_180008184(&v19);
  }
  return 0LL;
}
