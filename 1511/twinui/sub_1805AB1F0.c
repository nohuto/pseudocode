/*
 * XREFs of sub_1805AB1F0 @ 0x1805AB1F0
 * Callers:
 *     sub_1805A9C00 @ 0x1805A9C00 (sub_1805A9C00.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1805A9C48 @ 0x1805A9C48 (sub_1805A9C48.c)
 */

__int64 __fastcall sub_1805AB1F0(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  bool v9; // si
  bool v10; // bl
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h]
  __int128 v19; // [rsp+70h] [rbp-90h]
  __int128 v20; // [rsp+80h] [rbp-80h]
  _OWORD v21[3]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-28h]
  unsigned int v25; // [rsp+E0h] [rbp-20h]
  _DWORD v26[18]; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v27[88]; // [rsp+130h] [rbp+30h] BYREF

  v15 = a4;
  v16 = a5;
  memset(v26, 0, 0x3CuLL);
  v23 = 0LL;
  v9 = 0;
  v24 = 0LL;
  v25 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)a4 + 56LL))(a4, a2, 0LL, &v14);
  if ( v12 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 144LL))(v16, a2, v14, &pv) >= 0 )
      v9 = *(_WORD *)pv != 0;
    CoTaskMemFree(pv);
  }
  v22 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v15 + 216LL))(
          v15,
          a2,
          0LL,
          0LL,
          &v22);
  if ( v12 >= 0 )
  {
    v17[0] = v22;
    v17[1] = DWORD2(v22);
    pv = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *, LPVOID *, _QWORD))(*(_QWORD *)v15 + 144LL))(v15, v17, &pv, 0LL);
    if ( v12 >= 0 )
    {
      *(_QWORD *)&v18 = &v12;
      *((_QWORD *)&v18 + 1) = &v16;
      *((_QWORD *)&v19 + 1) = v26;
      *(_QWORD *)&v20 = &v15;
      *((_QWORD *)&v20 + 1) = &v23;
      *(_QWORD *)&v19 = a1;
      if ( pv )
      {
        v21[0] = v18;
        v21[1] = v19;
        v21[2] = v20;
        sub_1805A9C48((__int64)pv, (__int64)v21);
      }
    }
    sub_1802ED758(&pv);
  }
  v10 = !*(_DWORD *)(a1 + 544) && !*(_DWORD *)(a1 + 540);
  memset(v27, 0, sizeof(v27));
  v27[0] = 16;
  v27[2] = a3;
  v27[4] = 16;
  v27[1] = 1;
  v27[6] = v26[14] + v26[13];
  v27[10] = v26[1];
  v27[14] = v26[2];
  v27[18] = v26[3];
  v27[22] = v26[4];
  v27[26] = v26[5];
  v27[30] = v26[6];
  v27[5] = 1;
  v27[34] = v9;
  v27[8] = 16;
  v27[9] = 1;
  v27[38] = !v10;
  v27[42] = v26[10];
  v27[46] = v26[7];
  v27[50] = v26[11];
  v27[54] = v26[8];
  v27[58] = v26[12];
  v27[62] = v26[9];
  v27[66] = HIDWORD(v23);
  v27[12] = 16;
  v27[13] = 1;
  v27[16] = 16;
  v27[17] = 1;
  v27[20] = 16;
  v27[21] = 1;
  v27[24] = 16;
  v27[25] = 1;
  v27[28] = 16;
  v27[29] = 1;
  v27[32] = 16;
  v27[33] = 1;
  v27[36] = 16;
  v27[37] = 1;
  v27[40] = 16;
  v27[41] = 1;
  v27[44] = 16;
  v27[45] = 1;
  v27[48] = 16;
  v27[49] = 1;
  v27[52] = 16;
  v27[53] = 1;
  v27[56] = 16;
  v27[57] = 1;
  v27[60] = 16;
  v27[61] = 1;
  v27[64] = 16;
  v27[65] = 1;
  v27[68] = 16;
  v27[70] = (unsigned int)v24 >> 1;
  v27[74] = HIDWORD(v24) / 3;
  v27[72] = 16;
  v27[76] = 16;
  v27[80] = 16;
  v27[82] = v26[13];
  v27[84] = 16;
  v27[86] = v26[14];
  v27[69] = 1;
  v27[73] = 1;
  v27[78] = v25 >> 2;
  v27[77] = 1;
  v27[81] = 1;
  v27[85] = 1;
  WinSqmAddToStreamEx(0LL, 8424LL, 22LL, v27, 0);
  return (unsigned int)v12;
}
