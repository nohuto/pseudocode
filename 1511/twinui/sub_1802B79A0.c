/*
 * XREFs of sub_1802B79A0 @ 0x1802B79A0
 * Callers:
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B3410 @ 0x1802B3410 (sub_1802B3410.c)
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B31A8 @ 0x1802B31A8 (sub_1802B31A8.c)
 */

void __fastcall sub_1802B79A0(__int64 a1, unsigned int a2, int a3, int (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  LPVOID v6; // rax
  const WCHAR *v7; // r15
  const WCHAR *FileNameW; // rsi
  char v9; // r12
  __int64 v10; // rdi
  int (__fastcall **v11)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v12; // rdi
  __int64 v13; // [rsp+48h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-11h]
  __int64 v17; // [rsp+68h] [rbp-9h] BYREF
  __int64 v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  const WCHAR *v20; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  __int64 v23; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+E0h] [rbp+6Fh]
  int v25; // [rsp+E8h] [rbp+77h]

  v25 = a3;
  v24 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 296LL))(*(_QWORD *)(a1 + 64));
  v6 = sub_1802B2A84();
  if ( sub_1800C8618((__int64)v6) )
  {
    v20 = 0LL;
    v7 = 0LL;
    v21 = 0LL;
    FileNameW = 0LL;
    v22 = 0LL;
    pszPath = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( a4 )
    {
      v13 = 0LL;
      v9 = 0;
      sub_180008184(&v13);
      if ( (**a4)(a4, &unk_1806AA5E8, &v13) < 0 )
        goto LABEL_8;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v10 = v13;
      sub_1800C57DC((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v17) >= 0 )
      {
        sub_1800C57DC((__int64)&pszPath);
        v15 = -1LL;
        v16 = -1LL;
        sub_1800C57DC((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        if ( (int)sub_1800B3BC0(v17, (LPVOID *)&v20, &pszPath) >= 0 )
        {
          v7 = v20;
          v9 = 1;
          FileNameW = pszPath;
        }
      }
      sub_1800C57DC((__int64)&v17);
      if ( !v9 )
      {
LABEL_8:
        sub_1800C57DC((__int64)&pszPath);
        v11 = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))*a4;
        v15 = -1LL;
        v16 = -1LL;
        if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LPCWSTR *))v11[3])(a4, &pszPath) < 0 )
        {
          v23 = 0LL;
          sub_180008184(&v23);
          if ( (**a4)(a4, &unk_1806AA5C8, &v23) >= 0 )
          {
            v12 = v23;
            sub_1800C57DC((__int64)&pszPath);
            v15 = -1LL;
            v16 = -1LL;
            if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v12 + 32LL))(v12, &pszPath) >= 0 )
            {
              FileNameW = pszPath;
              v7 = (const WCHAR *)L"ProgID";
            }
          }
          sub_180008184(&v23);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      sub_180008184(&v13);
    }
    sub_1802B31A8(
      a1 + 1512,
      *(_DWORD *)(a1 + 408),
      *(_DWORD *)(a1 + 428),
      v24,
      v25,
      *(_BYTE *)(a1 + 422),
      v7,
      FileNameW);
    sub_1800C57DC((__int64)&pszPath);
    sub_1800C57DC((__int64)&v20);
  }
}
