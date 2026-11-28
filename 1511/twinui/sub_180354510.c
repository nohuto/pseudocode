/*
 * XREFs of sub_180354510 @ 0x180354510
 * Callers:
 *     sub_180354F80 @ 0x180354F80 (sub_180354F80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180354510(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  void *v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdi
  void *v7; // rcx
  LPVOID v8; // rdi
  void *v9; // rcx
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  LPVOID ppv; // [rsp+A8h] [rbp+28h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806A7038, 0LL, 1u, &stru_1806BABF8, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    sub_1800C57DC((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64 *))(*(_QWORD *)v3 + 128LL))(v3, &v18, &v15);
    if ( v2 < 0 )
    {
      v8 = ppv;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v8 + 136LL))(v8, 3LL, &v12);
      if ( v2 >= 0 )
      {
        v9 = *(void **)(a1 + 72);
        v10 = v12;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        if ( v9 )
          CoTaskMemFree(v9);
        *(_QWORD *)(a1 + 72) = v10;
        *(_QWORD *)(a1 + 88) = -1LL;
        *(_QWORD *)(a1 + 80) = -1LL;
      }
      sub_1800C57DC((__int64)&v12);
    }
    else
    {
      v4 = *(void **)(a1 + 24);
      v5 = v18;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      if ( v4 )
        CoTaskMemFree(v4);
      *(_QWORD *)(a1 + 24) = v5;
      v6 = v15;
      *(_QWORD *)(a1 + 40) = -1LL;
      *(_QWORD *)(a1 + 32) = -1LL;
      v7 = *(void **)(a1 + 48);
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      if ( v7 )
        CoTaskMemFree(v7);
      *(_QWORD *)(a1 + 48) = v6;
      *(_QWORD *)(a1 + 64) = -1LL;
      *(_QWORD *)(a1 + 56) = -1LL;
    }
    sub_1800C57DC((__int64)&v15);
    sub_1800C57DC((__int64)&v18);
    if ( v2 >= 0 )
      SetEvent(*(HANDLE *)(a1 + 16));
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
