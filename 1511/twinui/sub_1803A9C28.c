/*
 * XREFs of sub_1803A9C28 @ 0x1803A9C28
 * Callers:
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A4058 @ 0x1803A4058 (sub_1803A4058.c)
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 */

__int64 __fastcall sub_1803A9C28(__int64 *a1)
{
  int v3; // edi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // r14d
  int v8; // eax
  __int64 v9[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+60h] [rbp-A8h]
  int v11; // [rsp+68h] [rbp-A0h]
  int v12; // [rsp+6Ch] [rbp-9Ch]
  int v13; // [rsp+70h] [rbp-98h]
  int v14; // [rsp+74h] [rbp-94h]
  int v15; // [rsp+78h] [rbp-90h]
  int v16; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v17[128]; // [rsp+88h] [rbp-80h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 128LL))(*a1) )
    return 0LL;
  v3 = sub_1803A9568(a1, a1[2]);
  if ( v3 >= 0 )
  {
    v4 = *a1;
    v10 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    *(_OWORD *)&v9[1] = 0LL;
    v12 = 0xFFFFFF;
    v13 = 0xFFFFFF;
    v11 = 100;
    v9[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    v5 = v9[0];
    sub_180007414(v9);
    v3 = sub_1803AAE18(v5, &v9[1]);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)*a1 + 56LL))(
             *a1,
             v5,
             &v9[1],
             v17);
      if ( v3 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
        sub_1803A4058(v6, v5, (int)&v9[1]);
        v7 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1) + 212);
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 40LL))(*a1);
        v3 = sub_1803AB9A0(v8, v5, (unsigned int)v17, (unsigned int)&v9[1], v7, 0LL, 0);
      }
    }
    sub_180008184(v9);
    sub_18039A90C((LPVOID *)&v9[1]);
  }
  return (unsigned int)v3;
}
