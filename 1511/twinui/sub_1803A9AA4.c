/*
 * XREFs of sub_1803A9AA4 @ 0x1803A9AA4
 * Callers:
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 */

__int64 __fastcall sub_1803A9AA4(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // r14d
  int v6; // eax
  __int64 v8[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v9; // [rsp+60h] [rbp-A8h]
  int v10; // [rsp+68h] [rbp-A0h]
  int v11; // [rsp+6Ch] [rbp-9Ch]
  int v12; // [rsp+70h] [rbp-98h]
  int v13; // [rsp+74h] [rbp-94h]
  int v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v16[128]; // [rsp+88h] [rbp-80h] BYREF

  v2 = sub_1803A9568(a1, a1[2]);
  if ( v2 >= 0 )
  {
    v3 = *a1;
    v9 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    *(_OWORD *)&v8[1] = 0LL;
    v11 = 0xFFFFFF;
    v12 = 0xFFFFFF;
    v10 = 100;
    v8[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    v4 = v8[0];
    sub_180007414(v8);
    v2 = sub_1803AAE18(v4, &v8[1]);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)*a1 + 56LL))(
             *a1,
             v4,
             &v8[1],
             v16);
      if ( v2 >= 0 )
      {
        v5 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1) + 212);
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 40LL))(*a1);
        v2 = sub_1803AB9A0(v6, v4, (unsigned int)v16, (unsigned int)&v8[1], v5, 0LL, 0);
      }
    }
    sub_180008184(v8);
    sub_18039A90C((LPVOID *)&v8[1]);
  }
  return (unsigned int)v2;
}
