/*
 * XREFs of sub_180391110 @ 0x180391110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038FA28 @ 0x18038FA28 (sub_18038FA28.c)
 *     sub_18038FC78 @ 0x18038FC78 (sub_18038FC78.c)
 *     sub_1803900F8 @ 0x1803900F8 (sub_1803900F8.c)
 *     sub_1803902A4 @ 0x1803902A4 (sub_1803902A4.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 *     sub_18054B774 @ 0x18054B774 (sub_18054B774.c)
 *     sub_18058A3F4 @ 0x18058A3F4 (sub_18058A3F4.c)
 */

__int64 __fastcall sub_180391110(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // r12d
  void *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // r14
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  WCHAR *v16; // rcx
  void *v17; // rdi
  ITEMIDLIST *v18; // rbx
  __int64 *v20; // [rsp+20h] [rbp-48h]
  WPARAM v21; // [rsp+40h] [rbp-28h] BYREF
  ITEMIDLIST *v22; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 v23[3]; // [rsp+50h] [rbp-18h] BYREF
  WCHAR *v25; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+58h] BYREF
  void *ppv; // [rsp+C8h] [rbp+60h] BYREF

  v1 = a1;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v1 + 24), &stru_1805F5EB8, &ppv) >= 0 )
    {
      v3 = ppv;
      v26 = 0LL;
      sub_180008184(&v26);
      v20 = &v26;
      if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *))(*(_QWORD *)v3 + 24LL))(
             v3,
             0LL,
             &unk_1806A97B0,
             &stru_1806213E0) >= 0 )
      {
        v6 = 1;
        v7 = 0;
        do
        {
          if ( v7 >= *(_DWORD *)(v1 + 48) )
            break;
          v8 = *(_QWORD *)(v1 + 40);
          if ( *(_QWORD *)(v8 + 40LL * v7 + 16) <= 1uLL )
          {
            if ( *(_QWORD *)(v8 + 40LL * v7 + 16) == 1LL
              && (int)sub_18054B774(v26, v4, 0, **(_QWORD **)(v8 + 40LL * v7 + 8), (_DWORD)v20, (__int64)&v22) >= 0 )
            {
              v18 = v22;
              if ( sub_1803900F8(v1, 0x40Au, 0LL, (LPARAM)v22) )
              {
                v18 = 0LL;
                v22 = 0LL;
              }
              else
              {
                v6 = 0;
              }
              ILFree(v18);
            }
          }
          else
          {
            v9 = *(const WCHAR **)(v8 + 40LL * v7);
            v10 = -1LL;
            do
              ++v10;
            while ( v9[v10] );
            if ( (int)sub_1800B2050(v5, v4, v9, v10, (__int64)v20, &v21) >= 0 )
            {
              v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              v12 = v11;
              if ( v11 )
              {
                *v11 = 0LL;
                v11[1] = 0LL;
                v11[2] = 0LL;
                v11[3] = 0LL;
              }
              else
              {
                v12 = 0LL;
              }
              if ( v12 )
              {
                v13 = 0LL;
                if ( *(_QWORD *)(v8 + 40LL * v7 + 16) )
                {
                  do
                  {
                    if ( (int)sub_18058A3F4(*(PCWSTR *)(*(_QWORD *)(v8 + 40LL * v7 + 8) + 8 * v13)) >= 0 )
                    {
                      sub_18038FA28(v12, v14, (PCNZWCH *)&v25, v23);
                      v15 = sub_1804C8FAC(v12, &v25, v23[0]);
                      v16 = v25;
                      if ( v15 >= 0 )
                        v16 = 0LL;
                      v25 = v16;
                      CoTaskMemFree(v16);
                    }
                    v13 = ++v2;
                  }
                  while ( (unsigned __int64)v2 < *(_QWORD *)(v8 + 40LL * v7 + 16) );
                  v1 = a1;
                }
                v17 = (void *)v21;
                v2 = 0;
                if ( sub_1803900F8(v1, 0x40Eu, v21, (LPARAM)v12) )
                {
                  v17 = 0LL;
                  v21 = 0LL;
                }
                else
                {
                  v6 = 0;
                  sub_18038FC78(v12);
                }
              }
              else
              {
                v17 = (void *)v21;
              }
              CoTaskMemFree(v17);
            }
          }
          ++v7;
        }
        while ( v6 );
      }
      sub_180008184(&v26);
    }
    CoUninitialize();
    sub_180008184((__int64 *)&ppv);
  }
  sub_1803900F8(v1, 0x40Du, 0LL, 0LL);
  sub_1803902A4(v1);
  return 0LL;
}
