/*
 * XREFs of sub_1802EA6E4 @ 0x1802EA6E4
 * Callers:
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EAF50 @ 0x1802EAF50 (sub_1802EAF50.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 *     sub_1802EBE54 @ 0x1802EBE54 (sub_1802EBE54.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 *     sub_1802ECD10 @ 0x1802ECD10 (sub_1802ECD10.c)
 */

__int64 __fastcall sub_1802EA6E4(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  unsigned int v7; // r13d
  int v8; // esi
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // rcx
  int v18; // eax
  void *v19; // r12
  __int64 v20; // rdi
  __int64 *v21; // rcx
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-49h]
  __int64 v25; // [rsp+48h] [rbp-41h]
  __int64 v26; // [rsp+50h] [rbp-39h]
  LPVOID v27; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  __int64 v30; // [rsp+70h] [rbp-19h]
  LPVOID pv; // [rsp+78h] [rbp-11h] BYREF
  __int64 v32; // [rsp+80h] [rbp-9h]
  __int64 v33; // [rsp+88h] [rbp-1h]
  __int64 v34; // [rsp+90h] [rbp+7h]

  v5 = 0LL;
  v6 = a3;
  v7 = a2;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 72LL))(*(_QWORD *)(a1 + 40));
  if ( v9 < v7
    || v9 == v7 && v6 == (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 80LL))(*(_QWORD *)(a1 + 40)) )
  {
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      sub_1802EBF14(a1, v7, v10);
    }
    else if ( *(_BYTE *)(a1 + 84) )
    {
      v11 = *(_QWORD *)(a1 + 40);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v11 + 112LL))(
              v11,
              v7,
              (unsigned int)v6,
              a4,
              &v27);
      v8 = v12;
      if ( v12 < 0 )
      {
        if ( v12 == -2147217663 )
          v8 = sub_1802ECD10(a1);
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 64);
        v14 = *(_QWORD *)(a1 + 72);
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64, __int64 *))(*(_QWORD *)v13 + 24LL))(
               v13,
               &v27,
               v14,
               &v23);
        if ( v8 >= 0 )
        {
          v15 = 0LL;
          if ( v24 )
          {
            v16 = 0LL;
            while ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(
                     *(_QWORD *)(a1 + 40),
                     v15 + a3,
                     *(unsigned int *)(v16 + v23));
              if ( v8 >= 0 )
              {
                v8 = sub_1802EB7A4(a1 + 16, 1LL, v16 + v23, v16 + v23);
                if ( v8 < 0 )
                  (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)(a1 + 40) + 48LL))(
                    *(_QWORD *)(a1 + 40),
                    v15 + a3,
                    1LL);
              }
              ++v15;
              v16 += 80LL;
              if ( v15 >= v24 )
              {
                v7 = a2;
                goto LABEL_17;
              }
            }
          }
          else
          {
LABEL_17:
            if ( v8 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 64LL))(*(_QWORD *)(a1 + 40), v7);
              pv = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              v34 = 0LL;
              v18 = sub_1802EBE54(v17, &v23, &pv);
              v19 = pv;
              v8 = v18;
              if ( v18 >= 0 )
              {
                v20 = *(_QWORD *)(a1 + 48);
                if ( v20 )
                {
                  if ( v32 )
                    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(*(_QWORD *)v20 + 24LL))(
                           *(_QWORD *)(a1 + 48),
                           v32,
                           pv);
                }
              }
              if ( v19 )
                CoTaskMemFree(v19);
            }
          }
        }
        sub_1802EAF50(&v23);
      }
      v21 = (__int64 *)v27;
      if ( v27 )
      {
        if ( v28 )
        {
          do
          {
            sub_180008184(&v21[v5]);
            v21 = (__int64 *)v27;
            ++v5;
          }
          while ( v5 < v28 );
        }
        CoTaskMemFree(v21);
      }
    }
  }
  return (unsigned int)v8;
}
