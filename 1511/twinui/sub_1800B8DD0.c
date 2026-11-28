/*
 * XREFs of sub_1800B8DD0 @ 0x1800B8DD0
 * Callers:
 *     sub_1800B8A10 @ 0x1800B8A10 (sub_1800B8A10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B8DD0(__int64 a1, unsigned int a2, HBITMAP *a3)
{
  HRESULT v6; // esi
  LPVOID v7; // rbx
  __int64 v8; // rdi
  LPVOID v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rdi
  LPVOID v12; // r15
  __int64 (__fastcall *v13)(__int64, _QWORD *); // rbx
  __int64 v14; // rcx
  HBITMAP v15; // r15
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int128 *, _QWORD, _QWORD, void *); // rsi
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  void *ppvBits; // [rsp+80h] [rbp-88h] BYREF
  __int128 v27; // [rsp+88h] [rbp-80h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v29[2]; // [rsp+C8h] [rbp-40h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v6 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v6 < 0 )
    goto LABEL_31;
  v25 = 0LL;
  v20 = ppv;
  if ( ppv )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
    v7 = v20;
LABEL_4:
    v19 = 0LL;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 168LL))(
           v7,
           a1,
           0LL,
           0LL,
           &v19);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v19)(v19, &unk_1805F0C90, &v25);
    v8 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_8;
  }
  sub_180008184((__int64 *)&v20);
  v6 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &v20);
  if ( v6 >= 0 )
  {
    v7 = v20;
    goto LABEL_4;
  }
LABEL_8:
  v9 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 88LL))(ppv, &v23);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v23 + 64LL))(
             v23,
             v25,
             a2,
             a2,
             3);
      if ( v6 >= 0 )
      {
        v24 = 0LL;
        v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v23)(v23, &unk_1805F0C90, &v24);
        if ( v6 >= 0 )
        {
          v10 = v24;
          v11 = 0LL;
          v12 = ppv;
          *a3 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 32LL);
          v27 = xmmword_18063A4E0;
          v6 = v13(v10, v29);
          v14 = v29[0] - 0x4BFE4E036FDDC324LL;
          if ( v29[0] == 0x4BFE4E036FDDC324LL )
            v14 = v29[1] - *((_QWORD *)&v27 + 1);
          if ( v14 )
          {
            v19 = 0LL;
            sub_180008184(&v19);
            v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v12 + 80LL))(v12, &v19);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v19 + 64LL))(
                     v19,
                     v10,
                     &v27,
                     0LL,
                     0LL,
                     0LL,
                     0);
              if ( v6 >= 0 )
              {
                v11 = v19;
                v19 = 0LL;
              }
            }
            sub_180008184(&v19);
          }
          else
          {
            v11 = v10;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          }
          if ( v6 >= 0 )
          {
            *a3 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, &v21, &v20);
            if ( v6 >= 0 )
            {
              memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
              pbmi.bmiHeader.biWidth = v21;
              pbmi.bmiHeader.biSize = 40;
              pbmi.bmiHeader.biHeight = -(int)v20;
              *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
              ppvBits = 0LL;
              v15 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
              if ( v15 )
              {
                v16 = *(_QWORD *)v11;
                *((_QWORD *)&v27 + 1) = __PAIR64__((unsigned int)v20, v21);
                v17 = *(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD, void *))(v16 + 56);
                *(_QWORD *)&v27 = 0LL;
                v6 = v17(v11, &v27, (unsigned int)(4 * v21), (unsigned int)(4 * (_DWORD)v20 * v21), ppvBits);
                if ( v6 < 0 )
                  DeleteObject(v15);
                else
                  *a3 = v15;
              }
              else
              {
                v6 = -2147024882;
              }
            }
          }
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_31:
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
