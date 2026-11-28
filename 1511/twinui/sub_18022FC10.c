/*
 * XREFs of sub_18022FC10 @ 0x18022FC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_1801DF244 @ 0x1801DF244 (sub_1801DF244.c)
 *     sub_18022F6AC @ 0x18022F6AC (sub_18022F6AC.c)
 *     sub_18022F7C8 @ 0x18022F7C8 (sub_18022F7C8.c)
 *     sub_1802312C0 @ 0x1802312C0 (sub_1802312C0.c)
 *     sub_180231370 @ 0x180231370 (sub_180231370.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18022FC10(_DWORD *a1, __int64 a2, __int64 *a3)
{
  void *v5; // rdi
  const wchar_t *v6; // r13
  __int64 v7; // r12
  int v8; // eax
  unsigned int v9; // ebx
  _BYTE *v10; // r14
  int v11; // eax
  int v12; // edx
  void *v13; // rax
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r12d
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r8
  int v24; // r9d
  int v25; // edx
  int v26; // eax
  __int64 v27; // rax
  __int64 *v28; // rbx
  bool v29; // zf
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h]
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v39; // [rsp+64h] [rbp-9Ch] BYREF
  void *v40; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v41; // [rsp+70h] [rbp-90h]
  _QWORD v42[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[4096]; // [rsp+90h] [rbp-70h] BYREF
  _UNKNOWN *retaddr; // [rsp+10D8h] [rbp+FD8h]

  v42[1] = -2LL;
  v41 = a3;
  v5 = 0LL;
  *a3 = 0LL;
  v6 = *(const wchar_t **)(a2 + 24);
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  v31 = v7;
  v8 = sub_1801DF244(a1, v6, &v32);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 342, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v8);
    return v9;
  }
  v10 = v43;
  v40 = 0LL;
  v33[0] = 4096;
  v11 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _BYTE *, int *))(*(_QWORD *)a1 + 96LL))(a1, v32, v43, v33);
  v9 = v11;
  if ( v11 )
  {
    if ( v11 != -2147024774 )
    {
      if ( v11 >= 0 )
        goto LABEL_64;
      v12 = 351;
      goto LABEL_14;
    }
    v13 = operator new((unsigned int)v33[0], (const struct std::nothrow_t *)&unk_1805F6980);
    sub_180145648(&v40, v13);
    v5 = v40;
    if ( !v40 )
    {
      v9 = -2147024882;
      v14 = -2147024882;
      v12 = 356;
LABEL_15:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v14);
      goto LABEL_64;
    }
    v10 = v40;
    v11 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, void *, int *))(*(_QWORD *)a1 + 96LL))(a1, v32, v40, v33);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 360;
LABEL_14:
      v14 = v11;
      goto LABEL_15;
    }
  }
  v34 = 0LL;
  sub_180008184(&v34);
  v15 = sub_18022F7C8(&v34, (__int64)v10, v33[0]);
  v9 = v15;
  if ( v15 < 0 )
  {
    sub_1800E45D0((int)retaddr, 366, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v15);
    goto LABEL_63;
  }
  *(_QWORD *)&v33[1] = 0LL;
  v16 = v34;
  do
  {
LABEL_20:
    sub_180008184((__int64 *)&v33[1]);
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v33[1]);
    v37 = v17;
    if ( v17 )
    {
      v28 = v41;
      goto LABEL_59;
    }
    v42[0] = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, unsigned int *))(**(_QWORD **)&v33[1] + 24LL))(
            *(_QWORD *)&v33[1],
            v42,
            &v36);
    v9 = v18;
    if ( v18 < 0 )
    {
      v25 = 377;
LABEL_56:
      v24 = v18;
LABEL_57:
      sub_1800E45D0((int)retaddr, v25, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v24);
      goto LABEL_62;
    }
    v19 = sub_1802312C0(v42[0], v36, v6, (unsigned int)v7);
    if ( v19 > 0 )
      goto LABEL_61;
  }
  while ( v19 );
  v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&v33[1] + 40LL))(*(_QWORD *)&v33[1], &v32);
  v9 = v18;
  if ( v18 < 0 )
  {
    v25 = 392;
    goto LABEL_56;
  }
  v20 = 0;
  if ( (_WORD)v32 )
  {
    while ( 1 )
    {
      v35 = 0LL;
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, __int64 *, unsigned int *))(**(_QWORD **)&v33[1] + 56LL))(
              *(_QWORD *)&v33[1],
              v20,
              &v38,
              &v35,
              &v39);
      v9 = v18;
      if ( v18 < 0 )
        break;
      if ( v38 )
      {
        if ( v38 == 1 )
        {
          v21 = 0;
          if ( !*(_DWORD *)(a2 + 16) )
            goto LABEL_19;
          v22 = *(_QWORD *)(a2 + 8);
          while ( *(_DWORD *)(v22 + 16LL * v21) != 1 )
          {
            if ( ++v21 >= *(_DWORD *)(a2 + 16) )
              goto LABEL_19;
          }
        }
        else
        {
          if ( v38 != 2 )
          {
            v9 = -2147418113;
            v24 = -2147418113;
            v25 = 443;
            goto LABEL_57;
          }
          v21 = 0;
          if ( !*(_DWORD *)(a2 + 16) )
            goto LABEL_19;
          v22 = *(_QWORD *)(a2 + 8);
          while ( *(_DWORD *)(v22 + 16LL * v21) != 2 )
          {
            if ( ++v21 >= *(_DWORD *)(a2 + 16) )
              goto LABEL_19;
          }
        }
      }
      else
      {
        v21 = 0;
        if ( !*(_DWORD *)(a2 + 16) )
          goto LABEL_19;
        v22 = *(_QWORD *)(a2 + 8);
        while ( *(_DWORD *)(v22 + 16LL * v21) )
        {
          if ( ++v21 >= *(_DWORD *)(a2 + 16) )
            goto LABEL_19;
        }
      }
      v23 = *(_QWORD *)(v22 + 16LL * v21 + 8);
      if ( !v23 || !sub_180231370(v35, v39, v23) )
      {
LABEL_19:
        LODWORD(v7) = v31;
        goto LABEL_20;
      }
      if ( ++v20 >= (unsigned __int16)v32 )
        goto LABEL_51;
    }
    v25 = 404;
    goto LABEL_56;
  }
LABEL_51:
  v31 = 0LL;
  v35 = *(_QWORD *)&v33[1];
  v26 = sub_18022F6AC(&v31, &v35);
  v9 = v26;
  if ( v26 < 0 )
  {
    sub_1800E45D0((int)retaddr, 471, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v26);
    sub_180008184(&v31);
    goto LABEL_62;
  }
  v27 = v31;
  v31 = 0LL;
  v28 = v41;
  *v41 = v27;
  sub_180008184(&v31);
  v17 = v37;
LABEL_59:
  if ( v17 == 1 || (v29 = *v28 == 0, v9 = 0, v29) )
LABEL_61:
    v9 = -2147023728;
LABEL_62:
  sub_180008184((__int64 *)&v33[1]);
LABEL_63:
  sub_180008184(&v34);
LABEL_64:
  operator delete[](v5);
  return v9;
}
