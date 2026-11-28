/*
 * XREFs of sub_1801279D0 @ 0x1801279D0
 * Callers:
 *     sub_1800E0570 @ 0x1800E0570 (sub_1800E0570.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180127C14 @ 0x180127C14 (sub_180127C14.c)
 *     sub_180127CA0 @ 0x180127CA0 (sub_180127CA0.c)
 *     sub_180127D34 @ 0x180127D34 (sub_180127D34.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801279D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPCWCH lpString1)
{
  __int64 v8; // rbx
  HRESULT v9; // eax
  int v10; // ebx
  int v11; // edi
  __int64 dwindex; // rbx
  void *v13; // rax
  __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  APTTYPE v17[2]; // [rsp+58h] [rbp-31h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp-29h] BYREF
  int v19; // [rsp+68h] [rbp-21h] BYREF
  LPWSTR v20; // [rsp+70h] [rbp-19h] BYREF
  __int64 v21; // [rsp+78h] [rbp-11h]
  __int64 v22; // [rsp+80h] [rbp-9h]
  RTL_SRWLOCK *v23; // [rsp+88h] [rbp-1h] BYREF
  __int64 v24; // [rsp+90h] [rbp+7h] BYREF
  __int64 v25; // [rsp+98h] [rbp+Fh] BYREF
  _BYTE v26[56]; // [rsp+A0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+57h]

  v19 = 983283;
  if ( CompareStringOrdinal(lpString1, 1, &word_180611A18, 1, 0) == 2 )
    return 0LL;
  sub_1800BFE68(&v23, &SRWLock);
  v8 = qword_180761480;
  sub_180133920(&v23);
  v24 = v8;
  v15 = a2;
  sub_180007414(&v15);
  v16 = a3;
  sub_180007414(&v16);
  ppwsz = 0LL;
  v9 = SHStrDupW(lpString1, &ppwsz);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 523, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v9);
  }
  else
  {
    v20 = ppwsz;
    v22 = -1LL;
    v21 = -1LL;
    *(_QWORD *)v17 = *(_QWORD *)(a1 + 72);
    sub_180007414(v17);
    sub_180127D34(
      (unsigned int)v26,
      (unsigned int)&v19,
      (unsigned int)&v15,
      (unsigned int)&v16,
      (__int64)&ppwsz,
      (__int64)v17,
      (__int64)&v24);
    if ( (dword_180760978 & 1) != 0 )
    {
      v11 = dword_18076097C;
    }
    else
    {
      dword_180760978 |= 1u;
      v11 = _InterlockedIncrement(&dword_18075A1E4);
      dword_18076097C = v11;
    }
    dwindex = 0LL;
    v13 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v13 )
      dwindex = sub_180127C14(v13, v26);
    v25 = dwindex;
    v10 = sub_1800F16B0(3, 2, v11, 0, dwindex, 0LL);
    sub_18013290C(&v25);
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 576, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v10);
    }
    else
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v10 = 0;
    }
    sub_180127CA0(v26);
    sub_180008184((__int64 *)v17);
    sub_1800C57DC((__int64)&v20);
  }
  sub_180008184(&v16);
  sub_180008184(&v15);
  return (unsigned int)v10;
}
