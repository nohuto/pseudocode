/*
 * XREFs of sub_1802F1E74 @ 0x1802F1E74
 * Callers:
 *     sub_1802E9AE0 @ 0x1802E9AE0 (sub_1802E9AE0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E96A0 @ 0x1802E96A0 (sub_1802E96A0.c)
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_1802F1BF4 @ 0x1802F1BF4 (sub_1802F1BF4.c)
 */

__int64 __fastcall sub_1802F1E74(__int64 *a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v4; // r12
  int v8; // ebx
  unsigned __int64 i; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  IMalloc_vtbl *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-69h] BYREF
  __int128 v18; // [rsp+30h] [rbp-59h]
  __int128 v19; // [rsp+40h] [rbp-49h]
  __int64 v20; // [rsp+50h] [rbp-39h]
  _OWORD v21[3]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v22; // [rsp+88h] [rbp-1h]
  __int64 v23; // [rsp+90h] [rbp+7h] BYREF
  __int64 v24; // [rsp+98h] [rbp+Fh] BYREF
  char v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+6Fh]

  v27 = a2;
  v4 = a1[1];
  v8 = 0;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( v8 < 0 )
      break;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 8 * i) + 64LL))(
           *(_QWORD *)(*a1 + 8 * i),
           0LL,
           0LL);
    if ( v8 >= 0 )
    {
      v10 = *a1;
      v26 = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, void *, const IID *, __int64 *))(**(_QWORD **)(v10 + 8 * i) + 72LL))(
             *(_QWORD *)(v10 + 8 * i),
             &unk_1806A6460,
             &stru_180612478,
             &v26);
      if ( v8 >= 0 )
      {
        *(_QWORD *)&v19 = -1LL;
        LODWORD(v17) = 0;
        *((_QWORD *)&v17 + 1) = 0LL;
        *(_QWORD *)&v18 = 0LL;
        *((_QWORD *)&v18 + 1) = 0x100000000LL;
        *((_QWORD *)&v19 + 1) = 0x100000000LL;
        v20 = 0LL;
        v8 = sub_1802F1BF4(v26, v27, (__int64)&v17, a3);
        if ( v8 >= 0 )
        {
          v11 = *a1;
          v21[0] = v17;
          v12 = *(_QWORD *)(v11 + 8 * i);
          v21[1] = v18;
          v23 = v26;
          v21[2] = v19;
          v22 = v20;
          sub_180007414(&v23);
          v24 = v12;
          sub_180007414(&v24);
          v14 = a4[1];
          v8 = 0;
          v25 = 0;
          if ( v14 != a4[3] || (v8 = sub_1802EB880((__int64)a4, v14 + 1, v13), v8 >= 0) )
          {
            ++a4[1];
            v15 = *a4 - 80LL + 80LL * a4[1];
            if ( v15 )
              sub_1802E96A0(v15, (__int64)v21);
          }
          sub_1802E97A8((__int64)v21);
        }
      }
      sub_180008184(&v26);
    }
  }
  return (unsigned int)v8;
}
