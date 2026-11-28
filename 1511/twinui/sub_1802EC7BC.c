/*
 * XREFs of sub_1802EC7BC @ 0x1802EC7BC
 * Callers:
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E96A0 @ 0x1802E96A0 (sub_1802E96A0.c)
 *     sub_1802EAF50 @ 0x1802EAF50 (sub_1802EAF50.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 *     sub_1805A0E44 @ 0x1805A0E44 (sub_1805A0E44.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_1802EC7BC(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  bool v5; // al
  IMalloc_vtbl *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r13
  unsigned __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  void *v15; // rdi
  int v16; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rdi
  int v20; // eax
  IMalloc_vtbl *v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  _BYTE *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  _BYTE v32[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int64 *v38; // [rsp+60h] [rbp-A0h] BYREF
  void *v39; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+7Ch] [rbp-84h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  __int128 v50; // [rsp+C0h] [rbp-40h] BYREF
  int v51; // [rsp+D0h] [rbp-30h]
  GUID fmtid; // [rsp+E0h] [rbp-20h] BYREF
  int v53; // [rsp+F0h] [rbp-10h]
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+310h] [rbp+210h] BYREF

  *(_DWORD *)(a1 + 92) = -1;
  v2 = 0;
  v4 = 0;
  v40 = (_BYTE *)a1;
  v5 = 0;
  v6 = 0LL;
  if ( a2[1] )
  {
    v7 = 0LL;
    while ( !v5 )
    {
      v5 = *(_BYTE *)(*a2 + v7 + 72) == 0;
      v6 = (IMalloc_vtbl *)((char *)v6 + 1);
      v7 += 80LL;
      if ( (unsigned __int64)v6 >= a2[1] )
      {
        if ( !v5 )
          return (unsigned int)v4;
        break;
      }
    }
    v41 = 0;
    v8 = 0LL;
    v42 = 31LL;
    v9 = 0LL;
    v43 = 0LL;
    v10 = 0LL;
    v34 = 0LL;
    v11 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v45 = 0LL;
    do
    {
      if ( v4 < 0 )
        break;
      v4 = 0;
      v12 = v11 + *a2;
      if ( *(_BYTE *)(v12 + 72) )
      {
        if ( v8 != v37 || (v13 = sub_1802EB880((__int64)&v34, v8 + 1, v6), v8 = v35, v4 = v13, v13 >= 0) )
        {
          v35 = ++v8;
          v14 = v34 - 80 + 80 * v8;
          if ( v14 )
            sub_1802E96A0(v14, v12);
        }
        if ( v4 >= 0 )
        {
          if ( (dword_1807629C8 & 1) == 0 )
          {
            dword_1807629C8 |= 1u;
            xmmword_180761BE0 = (__int128)stru_1805F66C0.fmtid;
            dword_180761BF0 = 5;
            dword_180761C04 = 10;
            xmmword_180761BF4 = xmmword_18060DB80;
          }
          sub_1800F83FC(&v38, 0LL);
          v4 = sub_1800F8448(
                 (__int64)&v38,
                 *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(*a2 + v11 + 56),
                 8u,
                 (__int64)&xmmword_180761BE0,
                 2u);
          if ( v4 >= 0 )
          {
            lpString1 = 0LL;
            fmtid = stru_1805F66C0.fmtid;
            v53 = 5;
            CoTaskMemFree(0LL);
            v4 = sub_18004DB8C((__int64 *)&v38, (__int128 *)&fmtid, &lpString1);
            if ( v4 >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
              {
                if ( GetWindowsDirectoryW(Buffer, 0x104u) )
                  v4 = 0;
                else
                  v4 = sub_1800B1F90();
                if ( v4 >= 0 )
                {
                  v4 = PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
                  if ( v4 >= 0 )
                    v4 = sub_1805A0E44(&v41, pszPathOut, 0LL);
                }
              }
              else
              {
                v39 = 0LL;
                v50 = xmmword_18060DB80;
                v51 = 10;
                sub_180008184((__int64 *)&v39);
                v4 = sub_1800F85D8(&v38, &v50, &stru_1805F5EB8, &v39);
                if ( v4 >= 0 )
                {
                  pv = 0LL;
                  v15 = v39;
                  CoTaskMemFree(0LL);
                  v4 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v15 + 40LL))(
                         v15,
                         2147844096LL,
                         &pv);
                  if ( v4 >= 0 )
                    v4 = sub_1805A0E44(&v41, pv, 0LL);
                  CoTaskMemFree(pv);
                }
                sub_180008184((__int64 *)&v39);
              }
            }
            CoTaskMemFree((LPVOID)lpString1);
          }
          sub_1800F83B0(&v38);
        }
      }
      else if ( v10 != v49 || (v16 = sub_1802EB880((__int64)&v46, v10 + 1, v6), v10 = v47, v4 = v16, v9 = v46, v16 >= 0) )
      {
        v47 = ++v10;
        v17 = 80 * v10 + v9 - 80;
        if ( v17 )
          sub_1802E96A0(v17, v12);
      }
      v11 += 80LL;
      v2 = 0;
      ++v45;
    }
    while ( v45 < a2[1] );
    v18 = 0LL;
    if ( v10 )
    {
      while ( v4 >= 0 )
      {
        lpString1 = 0LL;
        v32[0] = 0;
        v19 = *(_QWORD *)(v9 + 56);
        CoTaskMemFree(0LL);
        v20 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v19 + 40LL))(
                v19,
                2147844096LL,
                &lpString1);
        v2 = 0;
        v4 = v20;
        if ( v20 >= 0 )
        {
          v4 = sub_1805A0E44(&v41, lpString1, v32);
          if ( v4 >= 0 && !v32[0] )
          {
            v4 = 0;
            if ( v8 != v37 || (v22 = sub_1802EB880((__int64)&v34, v8 + 1, v21), v8 = v35, v4 = v22, v22 >= 0) )
            {
              v35 = ++v8;
              v23 = v34 - 80 + 80 * v8;
              if ( v23 )
                sub_1802E96A0(v23, v9);
            }
          }
        }
        CoTaskMemFree((LPVOID)lpString1);
        ++v18;
        v9 += 80LL;
        if ( v18 >= v10 )
          goto LABEL_47;
      }
    }
    else
    {
LABEL_47:
      if ( v4 >= 0 )
      {
        sub_1802EAF50((__int64)a2);
        *a2 = v34;
        a2[2] = v36;
        a2[3] = v37;
        v24 = v40;
        a2[1] = v8;
        v34 = 0LL;
        v36 = 0LL;
        *((_DWORD *)v24 + 23) = v8;
        v35 = 0LL;
        v37 = 0LL;
      }
    }
    sub_1802EAF50((__int64)&v46);
    sub_1802EAF50((__int64)&v34);
    v26 = v43;
    v40 = v32;
    v27 = 1LL;
    if ( v43 )
    {
      do
      {
        if ( v2 >= (unsigned int)v42 )
          break;
        v25 = 3LL * v2;
        if ( *(_DWORD *)(v26 + 24LL * v2) == 1 )
        {
          v28 = sub_1802FAA98(&v40, v26 + 8 + 24LL * v2, v26 + 8 * (v25 + 2));
          v26 = v43;
          v27 = v28;
        }
        ++v2;
      }
      while ( (_DWORD)v27 );
    }
    sub_1805B7F10(&v41, v25, v27);
    sub_1805B7F10(&v41, v29, v30);
  }
  return (unsigned int)v4;
}
