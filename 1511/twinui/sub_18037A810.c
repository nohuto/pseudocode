/*
 * XREFs of sub_18037A810 @ 0x18037A810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803795CC @ 0x1803795CC (sub_1803795CC.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037EB28 @ 0x18037EB28 (sub_18037EB28.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037A810(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 i; // rsi
  _BYTE *v8; // rax
  char v9; // cl
  __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 j; // rbx
  LPVOID v14; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+68h] [rbp-8h]
  LPVOID *v22; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+48h] BYREF

  if ( (unsigned __int8)sub_18037ED24(a1 - 8) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80), 1LL, 0LL);
    v22 = *(LPVOID **)(a1 + 48);
    sub_180007414(&v22);
    sub_180379600(&v23, &v22);
    v2 = *(_QWORD *)(a1 + 64);
    v14 = 0LL;
    v3 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    pv = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = &v14;
    v4 = 1;
    if ( *(_QWORD *)(v2 + 32) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(v2 + 20) )
          break;
        v6 = *(_QWORD *)(v2 + 32) + 16LL * v5;
        if ( *(_DWORD *)v6 == 1 )
          v4 = sub_1803795CC(&v22, v6 + 4, (__int64 *)(v6 + 8));
        ++v5;
      }
      while ( v4 );
      v3 = v15;
    }
    for ( i = 0LL; i < v3; ++i )
    {
      v22 = 0LL;
      sub_180008184((__int64 *)&v22);
      if ( (int)sub_18037FFF0(*(_QWORD *)(a1 + 64), *((_QWORD *)v14 + i), &v22) >= 0 )
      {
        v8 = pv;
        v9 = 0;
        v10 = (__int64)v22;
        if ( (*((_BYTE *)pv + 4 * i) & 2) != 0 )
        {
          (*((void (__fastcall **)(LPVOID *))*v22 + 38))(v22);
          v8 = pv;
          v9 = 1;
        }
        if ( (v8[4 * i] & 1) != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 376LL))(v10);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 424LL))(v10, 0LL);
          v9 = 1;
        }
        if ( v9 )
          sub_1803799EC(&v23, v10);
      }
      sub_180008184((__int64 *)&v22);
    }
    sub_18037EB28();
    (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID, __int64, int))(**(_QWORD **)(a1 + 56) + 24LL))(
      *(_QWORD *)(a1 + 56),
      (unsigned int)v15,
      v14,
      a1 - 8,
      2);
    v11 = v15;
    for ( j = 0LL; j < v11; ++j )
      CoTaskMemFree(*((LPVOID *)v14 + j));
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v19 = 0LL;
    v21 = 0LL;
    if ( v14 )
    {
      CoTaskMemFree(v14);
      v14 = 0LL;
    }
    v15 = 0LL;
    v17 = 0LL;
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
