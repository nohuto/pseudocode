/*
 * XREFs of sub_1800F2C08 @ 0x1800F2C08
 * Callers:
 *     sub_1800F46EC @ 0x1800F46EC (sub_1800F46EC.c)
 * Callees:
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 *     sub_1800CF1A0 @ 0x1800CF1A0 (sub_1800CF1A0.c)
 *     sub_1800CF920 @ 0x1800CF920 (sub_1800CF920.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_2 @ 0x1800D1EE4 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_2.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_1800F2C08(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  ULONG v4; // r8d
  unsigned int v5; // edi
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-39h] BYREF
  __int64 v11; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v12[12]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD *v13; // [rsp+98h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = sub_1800CF1A0(a1 + 544);
  v5 = 0;
  v6 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1790, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v2);
    return v6;
  }
  else
  {
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    }
    v13 = 0LL;
    v12[0] = &off_1805F4610;
    v12[1] = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    v13 = v12;
    v7 = sub_1800CF920(v3, (__int64)v12, v4, &v11);
    v8 = 0LL;
    if ( v7 >= 0 )
      v8 = v11;
    v10 = v8;
    sub_1800D3434((__int64 *)(a1 + 536), &v10);
    if ( v10 )
      sub_18027F8C8(v10);
    _DeleteExceptionPtr((struct __ExceptionPtr *const)v12);
    if ( a1 )
      sub_180096BC0(a1);
    if ( !*(_QWORD *)(a1 + 536) )
    {
      v5 = -2147024882;
      sub_1800E45D0((int)retaddr, 1802, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", -2147024882);
    }
    sub_180096BC0(a1);
    return v5;
  }
}
