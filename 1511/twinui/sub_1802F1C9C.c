/*
 * XREFs of sub_1802F1C9C @ 0x1802F1C9C
 * Callers:
 *     sub_1802E9AB0 @ 0x1802E9AB0 (sub_1802E9AB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E96A0 @ 0x1802E96A0 (sub_1802E96A0.c)
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_1802F181C @ 0x1802F181C (sub_1802F181C.c)
 */

__int64 __fastcall sub_1802F1C9C(_QWORD *a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  unsigned __int64 v5; // r15
  int v8; // ebx
  unsigned __int64 v9; // r14
  _QWORD *v10; // rsi
  IMalloc_vtbl *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+48h] [rbp-71h] BYREF
  __int128 v16; // [rsp+50h] [rbp-69h] BYREF
  __int128 v17; // [rsp+60h] [rbp-59h]
  __int128 v18; // [rsp+70h] [rbp-49h]
  __int64 v19; // [rsp+80h] [rbp-39h]
  _OWORD v20[3]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-1h]
  _QWORD v22[2]; // [rsp+C0h] [rbp+7h] BYREF
  char v23; // [rsp+D0h] [rbp+17h]
  char v24; // [rsp+118h] [rbp+5Fh] BYREF
  __int64 v25; // [rsp+120h] [rbp+67h]
  __int64 v26; // [rsp+128h] [rbp+6Fh]

  v26 = a3;
  v25 = a2;
  v5 = a1[1];
  v8 = 0;
  v9 = 0LL;
  if ( v5 )
  {
    v10 = a5;
    do
    {
      if ( v8 < 0 )
        break;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 8 * v9) + 64LL))(
             *(_QWORD *)(*a1 + 8 * v9),
             0LL,
             0LL);
      if ( v8 >= 0 )
      {
        LODWORD(v16) = 0;
        *(_QWORD *)&v18 = -1LL;
        *((_QWORD *)&v16 + 1) = 0LL;
        *(_QWORD *)&v17 = 0LL;
        *((_QWORD *)&v17 + 1) = 0x100000000LL;
        *((_QWORD *)&v18 + 1) = 0x100000000LL;
        v19 = 0LL;
        v15 = 0LL;
        v24 = 0;
        sub_180008184(&v15);
        if ( (int)sub_1802F181C(*(__int64 **)(*a1 + 8 * v9), v25, v26, a4, (__int64)&v16, &v15, &v24) < 0 )
          goto LABEL_11;
        v22[0] = v15;
        v20[0] = v16;
        v20[1] = v17;
        v20[2] = v18;
        v21 = v19;
        sub_180007414(v22);
        v12 = v10[1];
        v8 = 0;
        v22[1] = 0LL;
        v23 = v24;
        if ( v12 != v10[3] || (v8 = sub_1802EB880((__int64)v10, v12 + 1, v11), v8 >= 0) )
        {
          ++v10[1];
          v13 = *v10 - 80LL + 80LL * v10[1];
          if ( v13 )
            sub_1802E96A0(v13, (__int64)v20);
        }
        sub_1802E97A8((__int64)v20);
        if ( v8 < 0 )
        {
LABEL_11:
          if ( (qword_18075F640 & 0x4000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065ACB0);
          v8 = 0;
        }
        sub_180008184(&v15);
      }
      ++v9;
    }
    while ( v9 < v5 );
  }
  return (unsigned int)v8;
}
