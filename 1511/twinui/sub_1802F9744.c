/*
 * XREFs of sub_1802F9744 @ 0x1802F9744
 * Callers:
 *     sub_1802F76F0 @ 0x1802F76F0 (sub_1802F76F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 *     sub_1802F726C @ 0x1802F726C (sub_1802F726C.c)
 *     sub_1802F90DC @ 0x1802F90DC (sub_1802F90DC.c)
 *     sub_1802F9478 @ 0x1802F9478 (sub_1802F9478.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F9744(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  int v4; // esi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // rbx
  LPVOID v10; // rdi
  IMalloc_vtbl *v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  _DWORD *v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  __int64 v19; // r13
  void *v20; // r14
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  IMalloc_vtbl *v23; // r8
  int v24; // eax
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  LPVOID v29; // [rsp+28h] [rbp-A9h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-A1h]
  __int64 v31; // [rsp+38h] [rbp-99h]
  __int64 v32; // [rsp+40h] [rbp-91h]
  LPVOID pv; // [rsp+48h] [rbp-89h] BYREF
  __int64 v34; // [rsp+50h] [rbp-81h]
  __int64 v35; // [rsp+58h] [rbp-79h]
  __int64 v36; // [rsp+60h] [rbp-71h]
  __int64 v37; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v38; // [rsp+70h] [rbp-61h]
  __int64 v39; // [rsp+78h] [rbp-59h]
  __int64 v40; // [rsp+80h] [rbp-51h]
  __int64 v41; // [rsp+88h] [rbp-49h]
  __int64 v42; // [rsp+90h] [rbp-41h] BYREF
  __int64 v43; // [rsp+98h] [rbp-39h]
  __int64 v44; // [rsp+A0h] [rbp-31h]
  __int64 v45; // [rsp+A8h] [rbp-29h]
  __int128 v46; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-11h]
  __int128 v48; // [rsp+D0h] [rbp-1h]
  __int64 v49; // [rsp+E0h] [rbp+Fh]
  unsigned __int64 v51; // [rsp+140h] [rbp+6Fh] BYREF
  __int64 v52; // [rsp+148h] [rbp+77h]
  unsigned __int64 v53; // [rsp+150h] [rbp+7Fh] BYREF

  v52 = a3;
  v51 = a2;
  v3 = (_QWORD *)a1;
  v37 = 0LL;
  v4 = 0;
  v38 = 0LL;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0LL;
  v40 = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  v8 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  pv = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v41 = 0LL;
  if ( a2 )
  {
    v9 = a3;
    v10 = 0LL;
    while ( 1 )
    {
      if ( v4 < 0 )
        goto LABEL_45;
      sub_1802F90DC(v3, *(_DWORD *)v9);
      v4 = sub_1802F7024(a1, *(_DWORD *)v9, (bool *)&v53);
      if ( v4 >= 0 )
      {
        v4 = 0;
        if ( !(_BYTE)v53 )
        {
          if ( v7 == v45 )
          {
            v16 = sub_1805C9B7C(&v42, v7 + 1);
            v7 = v43;
            v4 = v16;
            if ( v16 < 0 )
              goto LABEL_20;
          }
          v43 = ++v7;
          v15 = (_DWORD *)(v42 - 4 + 4 * v7);
          goto LABEL_18;
        }
        if ( v6 != v32 || (v12 = sub_1802EB948((__int64)&v29, v6 + 1, v11), v6 = v30, v10 = v29, v4 = v12, v12 >= 0) )
        {
          v30 = ++v6;
          v13 = (__int64)v10 + 56 * v6 - 56;
          if ( v13 )
          {
            *(_OWORD *)v13 = *(_OWORD *)v9;
            *(_OWORD *)(v13 + 16) = *(_OWORD *)(v9 + 16);
            *(_OWORD *)(v13 + 32) = *(_OWORD *)(v9 + 32);
            *(_QWORD *)(v13 + 48) = *(_QWORD *)(v9 + 48);
          }
        }
        if ( v4 >= 0 )
        {
          v4 = 0;
          if ( v5 != v40 || (v14 = sub_1805C9B7C(&v37, v5 + 1), v5 = v38, v4 = v14, v14 >= 0) )
          {
            v38 = ++v5;
            v15 = (_DWORD *)(v37 - 4 + 4 * v5);
LABEL_18:
            if ( v15 )
              *v15 = *(_DWORD *)v9;
          }
        }
      }
LABEL_20:
      v9 += 56LL;
      if ( ++v41 >= v51 )
      {
        if ( v4 < 0 )
          goto LABEL_45;
        break;
      }
      v3 = (_QWORD *)a1;
    }
  }
  v51 = 0LL;
  sub_180008184((__int64 *)&v51);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, unsigned __int64 *))(a1 + 32))(
         *(_QWORD *)(a1 + 32),
         dword_1806B76E8,
         &v51);
  if ( v4 < 0 )
  {
    v20 = pv;
  }
  else
  {
    v17 = v51;
    v53 = v51;
    if ( v51 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v51 + 8LL))(v51);
    (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL);
    if ( v5 && (v4 = sub_1802F953C(a1, v5, v37), v4 >= 0) )
    {
      v18 = v6;
      v19 = a1;
      v4 = sub_1802F9478(a1, v18, v29);
    }
    else
    {
      v19 = a1;
    }
    v20 = pv;
    v21 = 0LL;
    if ( v7 )
    {
      v22 = v52;
      while ( v4 >= 0 )
      {
        LODWORD(v46) = 0;
        *((_QWORD *)&v46 + 1) = 0LL;
        *(_QWORD *)&v47 = 0LL;
        *((_QWORD *)&v47 + 1) = 0x100000000LL;
        *(_QWORD *)&v48 = -1LL;
        *((_QWORD *)&v48 + 1) = 0x100000000LL;
        v49 = 0LL;
        v4 = sub_1802F726C(v19 + 56, v22, (__int64)&v46);
        if ( v4 >= 0 )
        {
          v4 = 0;
          if ( v8 != v36 || (v24 = sub_1802EB948((__int64)&pv, v8 + 1, v23), v8 = v34, v4 = v24, v20 = pv, v24 >= 0) )
          {
            v34 = ++v8;
            v25 = (__int64)v20 + 56 * v8 - 56;
            if ( v25 )
            {
              v26 = v47;
              *(_OWORD *)v25 = v46;
              v27 = v48;
              *(_OWORD *)(v25 + 16) = v26;
              *(_QWORD *)&v26 = v49;
              *(_OWORD *)(v25 + 32) = v27;
              *(_QWORD *)(v25 + 48) = v26;
            }
          }
        }
        ++v21;
        v22 = v52 + 56;
        v52 += 56LL;
        if ( v21 >= v7 )
          goto LABEL_38;
      }
    }
    else
    {
LABEL_38:
      if ( v4 >= 0 && v8 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *))(**(_QWORD **)(v19 + 32) + 32LL))(
               *(_QWORD *)(v19 + 32),
               v8,
               v20);
    }
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v17 + 32LL))(v17);
    sub_180008184((__int64 *)&v53);
  }
  sub_180008184((__int64 *)&v51);
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_45:
  sub_1801E312C((__int64)&v42);
  if ( v29 )
    CoTaskMemFree(v29);
  sub_1801E312C((__int64)&v37);
  return (unsigned int)v4;
}
