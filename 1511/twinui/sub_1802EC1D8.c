/*
 * XREFs of sub_1802EC1D8 @ 0x1802EC1D8
 * Callers:
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EAF50 @ 0x1802EAF50 (sub_1802EAF50.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 *     sub_1802EBA58 @ 0x1802EBA58 (sub_1802EBA58.c)
 *     sub_1802EBE54 @ 0x1802EBE54 (sub_1802EBE54.c)
 *     sub_1802EC494 @ 0x1802EC494 (sub_1802EC494.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802EC1D8(__int64 a1, __int64 a2, IMalloc_vtbl *a3, IMalloc_vtbl *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v9; // rdi
  int v10; // ebx
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r14
  int v14; // eax
  _DWORD *v15; // rdx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rsi
  _DWORD *v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rsi
  _DWORD *v22; // rdi
  int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 *v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // [rsp+38h] [rbp-69h] BYREF
  __int64 v30; // [rsp+40h] [rbp-61h]
  __int64 v31; // [rsp+48h] [rbp-59h]
  __int64 v32; // [rsp+50h] [rbp-51h]
  __int64 v33; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-41h]
  __int64 v35; // [rsp+68h] [rbp-39h]
  __int64 v36; // [rsp+70h] [rbp-31h]
  __int64 v37; // [rsp+78h] [rbp-29h] BYREF
  __int64 v38; // [rsp+80h] [rbp-21h]
  __int64 v39; // [rsp+88h] [rbp-19h]
  __int64 v40; // [rsp+90h] [rbp-11h]
  _DWORD *v41; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp-1h]
  __int64 v43; // [rsp+A8h] [rbp+7h]
  __int64 v44; // [rsp+B0h] [rbp+Fh]
  _DWORD *v45; // [rsp+B8h] [rbp+17h] BYREF
  unsigned __int64 v46; // [rsp+C0h] [rbp+1Fh]
  __int64 v47; // [rsp+C8h] [rbp+27h]
  __int64 v48; // [rsp+D0h] [rbp+2Fh]

  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a1 + 72);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, a2, v5, &v33);
  if ( v10 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) == 3 )
      sub_1802EC7BC(a1, &v33);
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v10 = sub_1802EBA58(a1, &v33, (__int64 *)&v45, (__int64)&v37, (__int64 *)&v41);
    if ( v10 >= 0 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v10 = sub_1805C9B7C(&v29, v34);
      v11 = 0LL;
      if ( v34 )
      {
        v12 = v30;
        do
        {
          if ( v10 < 0 )
            break;
          v13 = v33;
          v10 = 0;
          if ( v12 == v32 )
          {
            v14 = sub_1805C9B7C(&v29, v12 + 1);
            v12 = v30;
            v10 = v14;
            if ( v14 < 0 )
              continue;
          }
          v30 = ++v12;
          v15 = (_DWORD *)(v29 - 4 + 4 * v12);
          if ( v15 )
          {
            *v15 = *(_DWORD *)(v9 + v13);
            v12 = v30;
          }
          ++v11;
          v9 += 80LL;
        }
        while ( v11 < v34 );
      }
      v16 = v42;
      v17 = 0LL;
      if ( v42 )
      {
        v18 = v41;
        do
        {
          if ( v10 < 0 )
            break;
          v19 = sub_1802EB7A4(a1 + 16, 0, v18, (__int64)v18);
          ++v17;
          v18 += 20;
          v10 = v19;
        }
        while ( v17 < v16 );
      }
      v20 = v46;
      v21 = 0LL;
      if ( v46 )
      {
        v22 = v45;
        while ( v10 >= 0 )
        {
          v23 = sub_1802EB7A4(a1 + 16, 1, v22, (__int64)v22);
          ++v21;
          v22 += 20;
          v10 = v23;
          if ( v21 >= v20 )
            goto LABEL_21;
        }
      }
      else
      {
LABEL_21:
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 32LL))(
                  *(_QWORD *)(a1 + 40),
                  &v29);
      }
      if ( *(_DWORD *)(a1 + 88) != 1 )
      {
        v24 = *(_QWORD *)(a1 + 48);
        if ( v24 )
        {
          if ( v38 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v24 + 40LL))(
                    *(_QWORD *)(a1 + 48),
                    v38,
                    v37);
        }
      }
      sub_1802EC494(a1, &v37);
      if ( v10 >= 0 )
      {
        v26 = &v33;
        if ( *(_DWORD *)(a1 + 88) != 1 )
          v26 = (__int64 *)&v45;
        v10 = sub_1802EBE54(v25, v26, a3);
        if ( v10 >= 0 )
          v10 = sub_1802EBE54(v27, (__int64 *)&v41, a4);
      }
      sub_1801E312C((__int64)&v29);
    }
    sub_1801E312C((__int64)&v37);
    sub_1802EAF50((__int64)&v41);
    sub_1802EAF50((__int64)&v45);
  }
  sub_1802EAF50((__int64)&v33);
  return (unsigned int)v10;
}
