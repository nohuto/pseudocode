/*
 * XREFs of sub_18054A454 @ 0x18054A454
 * Callers:
 *     sub_18054A0E4 @ 0x18054A0E4 (sub_18054A0E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_1805482D8 @ 0x1805482D8 (sub_1805482D8.c)
 *     sub_180549B9C @ 0x180549B9C (sub_180549B9C.c)
 *     sub_180549BCC @ 0x180549BCC (sub_180549BCC.c)
 *     sub_180549CE0 @ 0x180549CE0 (sub_180549CE0.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_18056D3E0 @ 0x18056D3E0 (sub_18056D3E0.c)
 *     sub_18056D550 @ 0x18056D550 (sub_18056D550.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_18054A454(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5, LPWSTR *ppwsz)
{
  __int64 v8; // rcx
  struct __ExceptionPtr *v9; // rbx
  int i; // r14d
  unsigned int v11; // r15d
  unsigned int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // r15
  int v15; // edi
  int v16; // r12d
  unsigned __int64 v17; // rsi
  const WCHAR *v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  HRESULT v21; // eax
  int v23; // [rsp+30h] [rbp-61h]
  __int64 v24; // [rsp+48h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-41h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-21h] BYREF
  LPVOID v30; // [rsp+78h] [rbp-19h] BYREF
  __int128 v31; // [rsp+88h] [rbp-9h] BYREF
  int v32; // [rsp+98h] [rbp+7h]
  int v33; // [rsp+F8h] [rbp+67h] BYREF
  unsigned int v34; // [rsp+100h] [rbp+6Fh] BYREF

  v34 = a4;
  v33 = a3;
  v27 = sub_18056D3E0(5LL);
  v9 = (struct __ExceptionPtr *)v27;
  if ( v27 )
  {
    i = sub_1805482D8(v8, 64, 0x104uLL, &psz);
    if ( i >= 0 )
    {
      a5 = 0;
      v28 = (__int64)psz;
      v29 = 260LL;
      if ( a2
        && (v11 = 0, i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v34), v34) )
      {
        while ( i >= 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v11, &v24);
          if ( i >= 0 )
          {
            i = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v24 + 40LL))(v24, 0LL, &pv);
            if ( i >= 0 )
            {
              i = sub_180549B9C(&v27, (__int64)pv);
              if ( i < 0 )
                CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          if ( ++v11 >= v34 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( i >= 0 )
        {
          if ( a1 )
          {
            i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                  a1,
                  0LL,
                  &stru_1805EEB80,
                  &pv);
            if ( i >= 0 )
            {
              v12 = 0;
              for ( i = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v34); i >= 0; ++v12 )
              {
                if ( v12 >= v34 )
                  break;
                i = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)pv + 32LL))(
                      pv,
                      v12,
                      &unk_1806B5C40,
                      &v24);
                if ( i >= 0 )
                {
                  i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 32LL))(v24, &v33);
                  if ( i >= 0 && v33 == 1 )
                  {
                    v31 = *(_OWORD *)&xmmword_18063D3F0;
                    v32 = 0;
                    i = sub_180549CE0(v24, v13, (__int64 *)&v31, (PWSTR *)&v30);
                    if ( i >= 0 )
                    {
                      i = sub_180549B9C(&v27, (__int64)v30);
                      if ( i < 0 )
                        CoTaskMemFree(v30);
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v14 = (__int64)psz;
      v15 = 0;
      v16 = a5;
      v17 = 260LL;
      while ( v15 < *(_DWORD *)v9 )
      {
        v18 = (const WCHAR *)sub_18056D650(v9, v15);
        v20 = sub_180549BCC(v18, v19, v14, v17, v16, v23, &v28, (unsigned __int64 *)&v29);
        v14 = v28;
        v17 = v29;
        i = v20;
        if ( v20 >= 0 )
          v16 = 1;
        ++v15;
      }
      if ( i == -2147024774 )
        i = 1;
      if ( i >= 0 )
      {
        v21 = SHStrDupW(psz, ppwsz);
        if ( v21 < 0 )
          i = v21;
      }
      LocalFree((HLOCAL)psz);
    }
    _DeleteExceptionPtr(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)i;
}
