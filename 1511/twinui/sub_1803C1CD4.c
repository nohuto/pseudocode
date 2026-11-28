/*
 * XREFs of sub_1803C1CD4 @ 0x1803C1CD4
 * Callers:
 *     sub_1803BB380 @ 0x1803BB380 (sub_1803BB380.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803C2210 @ 0x1803C2210 (sub_1803C2210.c)
 *     sub_1803C238C @ 0x1803C238C (sub_1803C238C.c)
 *     sub_1803C2480 @ 0x1803C2480 (sub_1803C2480.c)
 *     sub_1803C25EC @ 0x1803C25EC (sub_1803C25EC.c)
 *     sub_1803C2B30 @ 0x1803C2B30 (sub_1803C2B30.c)
 */

__int64 __fastcall sub_1803C1CD4(__int64 a1, __int64 a2, LPVOID *a3, __int64 a4, _BYTE *a5, _QWORD *a6, __int64 a7)
{
  LPVOID *v7; // rbx
  _BYTE *v8; // rsi
  int v11; // r12d
  int v12; // edi
  bool v13; // zf
  int v14; // ecx
  __int64 v15; // rdi
  void *v16; // rcx
  size_t v17; // rax
  void *v18; // rax
  __int64 v19; // rcx
  void *v20; // rbx
  __int64 v21; // rsi
  int v22; // eax
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  int v26; // eax
  __int128 v27; // xmm0
  int v28; // eax
  LPVOID v29; // rax
  __int128 v30; // xmm0
  unsigned int v32; // [rsp+40h] [rbp-81h] BYREF
  __int64 v33; // [rsp+48h] [rbp-79h] BYREF
  __int64 v34; // [rsp+50h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-69h] BYREF
  __int64 v36; // [rsp+60h] [rbp-61h] BYREF
  LPVOID v37; // [rsp+68h] [rbp-59h] BYREF
  _BYTE *v38; // [rsp+70h] [rbp-51h] BYREF
  LPVOID *v39; // [rsp+78h] [rbp-49h]
  _QWORD *v40; // [rsp+80h] [rbp-41h]
  __int128 v41; // [rsp+88h] [rbp-39h] BYREF
  int v42; // [rsp+98h] [rbp-29h]
  __int128 v43; // [rsp+A0h] [rbp-21h] BYREF
  int v44; // [rsp+B0h] [rbp-11h]

  v7 = a3;
  v8 = a5;
  *a3 = 0LL;
  *a6 = 0LL;
  v40 = a6;
  v39 = a3;
  *(_OWORD *)a4 = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(a4 + 16) = 0;
  v38 = a5;
  pv = 0LL;
  *(_OWORD *)a7 = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(a7 + 16) = 0;
  *a5 = 0;
  v11 = 0;
  v44 = 0;
  v43 = *(_OWORD *)&xmmword_18063D3F0;
  v37 = 0LL;
  v41 = *(_OWORD *)&xmmword_18063D3F0;
  v42 = 0;
  sub_180008134((__int64 *)a1, a2);
  v33 = 0LL;
  v12 = 1;
  sub_180008184(&v33);
  if ( (int)sub_1803C238C(a1, &unk_1806A6400, &v33) >= 0 )
  {
    v13 = *(_DWORD *)(a1 + 16) == 7;
    v36 = 0LL;
    v34 = 0LL;
    if ( v13 )
    {
      sub_180008184(&v36);
      v12 = sub_1803C2480(a1, &v36);
      if ( v12 < 0 )
      {
LABEL_28:
        sub_1800CA7D0(&v34);
        sub_180008184(&v36);
        goto LABEL_29;
      }
      v38 = 0LL;
      v12 = sub_1803C2B30(v14, v33, v36, (unsigned int)&v38, (__int64)&v32);
      if ( v12 >= 0 )
      {
        v15 = *(_QWORD *)a1;
        sub_1800CA7D0(&v34);
        v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, __int64, const IID *, __int64 *))(*(_QWORD *)v15 + 80LL))(
                v15,
                v38,
                v32,
                256LL,
                &stru_1805F6738,
                &v34);
      }
      v16 = v38;
    }
    else
    {
      v32 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v32);
      if ( v12 < 0 )
        goto LABEL_27;
      if ( !v32 )
      {
        v12 = -2147418113;
LABEL_18:
        if ( v12 >= 0 )
        {
          if ( v36 )
          {
            CoTaskMemFree(pv);
            v23 = sub_1803C25EC(a1, v34, v36, 0, (__int64)&xmmword_18063D3F0, (__int64)&pv, (__int64)&v43, 0LL);
            v12 = v23;
            if ( !v23 )
              *v8 = 1;
            v24 = 0;
            v32 = 0;
            if ( v23 != 1 )
              goto LABEL_25;
          }
          else
          {
            v32 = 0;
          }
          CoTaskMemFree(pv);
          v25 = sub_1803C25EC(a1, v34, v33, 0, (__int64)&xmmword_18063D3F0, (__int64)&pv, (__int64)&v43, (__int64)&v32);
          v24 = v32;
          v12 = v25;
LABEL_25:
          if ( v12 >= 0 )
          {
            CoTaskMemFree(v37);
            v26 = sub_1803C25EC(a1, v34, v33, v24, (__int64)&v43, (__int64)&v37, (__int64)&v41, 0LL);
            v11 = v42;
            v12 = v26;
          }
        }
LABEL_27:
        v7 = v39;
        goto LABEL_28;
      }
      v17 = 20LL * v32;
      if ( !is_mul_ok(v32, 0x14uLL) )
        v17 = -1LL;
      v18 = operator new(v17, (const struct std::nothrow_t *)&unk_1805F6980);
      v20 = v18;
      if ( v18 )
      {
        v12 = sub_1803C2210(v19, v33, v32, v18);
        if ( v12 >= 0 )
        {
          v21 = *(_QWORD *)a1;
          sub_1800CA7D0(&v34);
          v22 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, const IID *, __int64 *))(*(_QWORD *)v21 + 80LL))(
                  v21,
                  v20,
                  v32,
                  96LL,
                  &stru_1805F6738,
                  &v34);
          v8 = v38;
          v12 = v22;
        }
      }
      else
      {
        v12 = -2147024882;
      }
      v16 = v20;
    }
    operator delete[](v16);
    goto LABEL_18;
  }
LABEL_29:
  if ( pv )
  {
    v27 = v43;
    *v7 = pv;
    v28 = v44;
    *(_OWORD *)a4 = v27;
    *(_DWORD *)(a4 + 16) = v28;
    pv = 0LL;
  }
  v29 = v37;
  if ( v37 )
  {
    v30 = v41;
    v37 = 0LL;
    *v40 = v29;
    *(_OWORD *)a7 = v30;
    *(_DWORD *)(a7 + 16) = v11;
  }
  sub_180008184(&v33);
  CoTaskMemFree(v37);
  CoTaskMemFree(pv);
  return (unsigned int)v12;
}
