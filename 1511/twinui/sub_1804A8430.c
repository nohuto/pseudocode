/*
 * XREFs of sub_1804A8430 @ 0x1804A8430
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A7CD4 @ 0x1804A7CD4 (sub_1804A7CD4.c)
 *     sub_1804A7F8C @ 0x1804A7F8C (sub_1804A7F8C.c)
 *     sub_1804A8068 @ 0x1804A8068 (sub_1804A8068.c)
 *     sub_1804A81C4 @ 0x1804A81C4 (sub_1804A81C4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1804A8430(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  HRESULT Instance; // ebx
  __int64 v7; // rdi
  _QWORD *v8; // r12
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // r15
  unsigned int v12; // eax
  int v13; // eax
  LPVOID v14; // rsi
  bool v15; // bl
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  LPVOID v20; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v23; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v24; // [rsp+98h] [rbp+58h]

  v24 = a4;
  v4 = a4;
  if ( a3 && a4 && *(_BYTE *)(a1 + 16) && *(_DWORD *)(a1 + 32) == a2 )
  {
    *a4 = 0LL;
    ppv[0] = 0LL;
    sub_180008184((__int64 *)ppv);
    Instance = CoCreateInstance(&stru_1806A6A08, 0LL, 1u, &stru_180625158, ppv);
    if ( Instance >= 0 )
    {
      v7 = *(unsigned int *)(a1 + 56);
      v8 = (_QWORD *)(a1 + 64);
      Instance = sub_18051ECDC(a1 + 64, v7);
      if ( Instance >= 0 )
      {
        v9 = 0LL;
        *(_QWORD *)(a1 + 72) = v7;
        if ( *(_DWORD *)(a1 + 56) )
        {
          do
          {
            v10 = *(_QWORD *)(a1 + 48);
            v11 = 32LL * (unsigned int)v9;
            v12 = *(_DWORD *)(v10 + v11 + 8);
            if ( v12 <= 1 )
            {
              v13 = v12
                  ? sub_1804A81C4(*(const OLECHAR **)(v10 + 32LL * (unsigned int)v9), (_QWORD *)(*v8 + 8 * v9))
                  : sub_1804A8068(a1, *(const WCHAR **)(v10 + 32LL * (unsigned int)v9), (_QWORD *)(*v8 + 8 * v9));
              if ( v13 >= 0 )
              {
                v23 = 0LL;
                v14 = ppv[0];
                sub_180008184((__int64 *)&v23);
                v15 = (*(int (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v14 + 48LL))(
                        v14,
                        *(_QWORD *)(*v8 + 8 * v9),
                        &v23) >= 0;
                sub_180008184((__int64 *)&v23);
                if ( !v15 )
                {
                  v16 = *(_QWORD *)(a1 + 48);
                  v23 = 0LL;
                  if ( *(_DWORD *)(v16 + v11 + 8) )
                  {
                    sub_180008184((__int64 *)&v23);
                    v18 = sub_1804A7F8C(
                            (__int64)&v23,
                            *(_QWORD *)(*v8 + 8 * v9),
                            v19,
                            *(_DWORD *)(*(_QWORD *)(a1 + 48) + v11 + 24),
                            &v23);
                  }
                  else
                  {
                    sub_180008184((__int64 *)&v23);
                    v18 = sub_1804A7CD4(
                            v17,
                            *(_QWORD *)(*v8 + 8 * v9),
                            *(const wchar_t **)(*(_QWORD *)(a1 + 48) + 32LL * (unsigned int)v9),
                            *(_DWORD *)(*(_QWORD *)(a1 + 48) + 32LL * (unsigned int)v9 + 24),
                            &v23);
                  }
                  if ( v18 >= 0 )
                    (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v23);
                  sub_180008184((__int64 *)&v23);
                }
              }
            }
            v9 = (unsigned int)(v9 + 1);
          }
          while ( (unsigned int)v9 < *(_DWORD *)(a1 + 56) );
          v4 = v24;
        }
        LODWORD(v23) = 0;
        Instance = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], &v23);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v23 )
          {
            v20 = ppv[0];
            Instance = 0;
            ppv[0] = 0LL;
            *v4 = v20;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv[0] = 0LL;
    Instance = -2147024809;
  }
  sub_180008184((__int64 *)ppv);
  return (unsigned int)Instance;
}
