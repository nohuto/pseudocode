/*
 * XREFs of sub_1802BA090 @ 0x1802BA090
 * Callers:
 *     sub_1802BA090 @ 0x1802BA090 (sub_1802BA090.c)
 *     sub_1802BA24C @ 0x1802BA24C (sub_1802BA24C.c)
 *     sub_1802BA6B0 @ 0x1802BA6B0 (sub_1802BA6B0.c)
 *     sub_1802BAC90 @ 0x1802BAC90 (sub_1802BAC90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D6D80 @ 0x1800D6D80 (sub_1800D6D80.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B9860 @ 0x1802B9860 (sub_1802B9860.c)
 *     sub_1802BA090 @ 0x1802BA090 (sub_1802BA090.c)
 */

__int64 __fastcall sub_1802BA090(__int64 a1, char a2)
{
  volatile signed __int32 **v3; // rbp
  char v4; // di
  HWND v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 (__fastcall *v9)(__int64); // rbx
  __int64 (__fastcall *v10)(__int64); // rbx
  IUnknown *v11; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  int pvAttribute; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 152) )
    {
      v3 = (volatile signed __int32 **)(a1 + 184);
      if ( !*(_QWORD *)(a1 + 184) )
      {
        v4 = 1;
        if ( (int)dwmapi_138(5LL) >= 0 )
        {
          v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 112LL))(*(_QWORD *)(a1 + 152));
          dwmapi_141(v5, 26LL, 0LL, 0LL, 0LL, 0LL, a1 + 224);
          v4 = 1;
          pvAttribute = 1;
          DwmSetWindowAttribute(v5, 0xDu, &pvAttribute, 4u);
          dwmapi_140(5LL);
        }
        v15 = a1;
        sub_180007414(&v15);
        v15 = a1;
        sub_180007414(&v15);
        sub_1800B27BC(v3);
        v8 = sub_1802B9860(v7, v6, v3, &v15);
        if ( v8 >= 0 )
          v4 = 0;
        else
          sub_180145174((int)retaddr, 575, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v8);
        v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
        if ( v9 == sub_1800D6D80 )
          sub_1800D6D80(a1);
        else
          v9(a1);
        if ( v4 )
          sub_1802BA090(a1, 0LL);
        v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
        if ( v10 == sub_1800D6D80 )
          sub_1800D6D80(a1);
        else
          v10(a1);
      }
    }
  }
  else if ( *(_QWORD *)(a1 + 8) )
  {
    sub_1800B27BC((volatile signed __int32 **)(a1 + 184));
    v11 = *(IUnknown **)(a1 + 152);
    if ( v11 )
    {
      IUnknown_SetSite(v11, 0LL);
      sub_180008184((__int64 *)(a1 + 152));
    }
  }
  return 0LL;
}
