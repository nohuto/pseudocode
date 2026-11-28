/*
 * XREFs of sub_18036E414 @ 0x18036E414
 * Callers:
 *     sub_18036E1B0 @ 0x18036E1B0 (sub_18036E1B0.c)
 *     sub_18036E280 @ 0x18036E280 (sub_18036E280.c)
 *     sub_18036E350 @ 0x18036E350 (sub_18036E350.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369724 @ 0x180369724 (sub_180369724.c)
 *     sub_18036D5C4 @ 0x18036D5C4 (sub_18036D5C4.c)
 *     sub_18036E6CC @ 0x18036E6CC (sub_18036E6CC.c)
 *     sub_18036E8E0 @ 0x18036E8E0 (sub_18036E8E0.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803733D8 @ 0x1803733D8 (sub_1803733D8.c)
 */

__int64 __fastcall sub_18036E414(_QWORD *a1, wchar_t *a2, int a3, unsigned int a4, unsigned int *a5)
{
  unsigned int *v10; // r13
  int v11; // edi
  int v12; // eax
  _DWORD *v13; // r14
  int v14; // r13d
  __int64 v15; // rdi
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  unsigned int v19; // edx
  int v20; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *v24; // [rsp+88h] [rbp+38h] BYREF

  v24 = a2;
  if ( a2 && *a2 )
  {
    if ( !a1[11] )
      return 2147680264LL;
    v10 = a5;
    v20 = 0;
    *a5 = -1;
    if ( (int)sub_180369724((__int64)(a1 + 3), &v24, &v21) < 0 )
    {
      v15 = a1[14];
      if ( *(_DWORD *)(v15 + 24) - *(_DWORD *)(v15 + 20) < (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 168LL))(a1) )
        sub_1803733D8(2LL);
      v16 = a1[14];
      v17 = *(_DWORD *)(v16 + 24);
      if ( *(_DWORD *)(v16 + 20) == v17 )
      {
        if ( (qword_18075F640 & 0x400) != 0 )
          sub_1800E4BD8(RegHandle, &stru_18065BC60, v17);
        return (unsigned int)-2147286928;
      }
      v11 = sub_18036E8E0(a1, a4, &v20);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v18 = *a1;
      pv = 0LL;
      v11 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v18 + 208))(a1, &pv);
      if ( v11 >= 0 )
      {
        *((_DWORD *)pv + 134) = v20;
        *((_DWORD *)pv + 135) = a4;
        *((_DWORD *)pv + 136) = a3;
        v11 = sub_18004C07C(pv, 260LL, (__int64)a2);
        if ( v11 >= 0 )
          v11 = sub_18036E6CC(a1, pv, &v21);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    else
    {
      v23[0] = 0LL;
      sub_180370058(a1, v21, v23);
      if ( a3 == *(_DWORD *)(v23[0] + 544LL) )
        return (unsigned int)-2147024809;
      v12 = sub_18036E8E0(a1, a4, &v20);
      v23[0] = 0LL;
      v11 = v12;
      if ( v12 < 0 )
        return (unsigned int)v11;
      v11 = sub_180370058(a1, v21, v23);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v13 = (_DWORD *)v23[0];
      v14 = v20;
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, int, int))(*a1 + 240LL))(
        a1,
        v23[0],
        *(unsigned int *)(v23[0] + 544LL),
        *(unsigned int *)(v23[0] + 536LL),
        a3,
        v20);
      if ( v13[135] >= a4 )
      {
        v13[135] = a4;
        v13[136] = a3;
        v13[134] = v14;
      }
      else
      {
        v13[134] = v14;
        v13[136] = a3;
        v13[135] = a4;
      }
      *(_DWORD *)(a1[14] + 32LL) += v13[135];
      sub_1803733D8(1LL);
      v10 = a5;
    }
    ++*(_DWORD *)(a1[14] + 4LL);
    if ( v11 >= 0 )
    {
      v19 = v21;
      *v10 = v21;
      sub_18036D5C4((__int64)a1, v19);
    }
    return (unsigned int)v11;
  }
  return 2147942487LL;
}
