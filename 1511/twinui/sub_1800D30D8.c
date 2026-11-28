/*
 * XREFs of sub_1800D30D8 @ 0x1800D30D8
 * Callers:
 *     sub_18013D09C @ 0x18013D09C (sub_18013D09C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D06C8 @ 0x1800D06C8 (sub_1800D06C8.c)
 *     sub_1800D07BC @ 0x1800D07BC (sub_1800D07BC.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_0 @ 0x1800D1A68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_0.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_1 @ 0x1800D1CA4 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_1.c)
 *     sub_1800D339C @ 0x1800D339C (sub_1800D339C.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010A4A0 @ 0x18010A4A0 (sub_18010A4A0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_1800D30D8(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  void (__fastcall *v4)(__int64, const IID *, volatile signed __int32 **); // rbx
  int v5; // eax
  __int64 v6; // rcx
  ULONG v7; // r8d
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  ULONG v11; // r8d
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-69h] BYREF
  __int64 v16; // [rsp+28h] [rbp-61h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h] BYREF
  _OWORD v19[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall **v20)(); // [rsp+60h] [rbp-29h] BYREF
  __int64 v21[11]; // [rsp+68h] [rbp-21h] BYREF
  __int64 (__fastcall ***v22)(); // [rsp+C0h] [rbp+37h]
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v19[0] = xmmword_1806087D8;
  v19[1] = 0LL;
  v2 = sub_1800AF7EC((_QWORD *)(a1 + 16), v19, 1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(retaddr, 105LL, "shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", (unsigned int)v2);
  }
  else
  {
    v17 = 0LL;
    sub_1800B27BC(&v17);
    v4 = **(void (__fastcall ***)(__int64, const IID *, volatile signed __int32 **))a1;
    if ( (char *)v4 == (char *)sub_18010A4A0 )
      sub_18010A4A0(a1, &iid, &v17);
    else
      v4(a1, &iid, &v17);
    v18 = 0LL;
    v5 = sub_1800D339C(&v18, &v17);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(retaddr, 110LL, "shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", (unsigned int)v5);
    }
    else
    {
      sub_1800B7AE8(&v16, &v18);
      v22 = 0LL;
      v20 = &off_1805F45A0;
      sub_1800B7AE8(v21, &v16);
      v22 = &v20;
      v8 = sub_1800D06C8(v6, (__int64)&v20, v7, &v15);
      v9 = 0LL;
      if ( v8 >= 0 )
        v9 = v15;
      v15 = v9;
      sub_1800D3434(a1 + 128, &v15);
      if ( v15 )
        sub_18027F8C8();
      _DeleteExceptionPtr((struct __ExceptionPtr *const)&v20);
      sub_180008184(&v16);
      if ( !*(_QWORD *)(a1 + 128) )
        sub_180145174(retaddr, 129LL, "shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", 2147500037LL);
      sub_1800B7AE8(&v15, &v18);
      v22 = 0LL;
      v20 = &off_1805F45D8;
      sub_1800B7AE8(v21, &v15);
      v22 = &v20;
      v12 = sub_1800D07BC(v10, (__int64)&v20, v11, &v16);
      v13 = 0LL;
      if ( v12 >= 0 )
        v13 = v16;
      v16 = v13;
      sub_1800D3434(a1 + 136, &v16);
      if ( v16 )
        sub_18027F8C8();
      _DeleteExceptionPtr((struct __ExceptionPtr *const)&v20);
      sub_180008184(&v15);
      if ( !*(_QWORD *)(a1 + 136) )
        sub_180145174(retaddr, 147LL, "shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", 2147500037LL);
      v3 = 0;
    }
    sub_180008184(&v18);
    sub_1800B27BC(&v17);
  }
  return v3;
}
