/*
 * XREFs of sub_180580C84 @ 0x180580C84
 * Callers:
 *     sub_18025E288 @ 0x18025E288 (sub_18025E288.c)
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_18057ED8C @ 0x18057ED8C (sub_18057ED8C.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 */

__int64 __fastcall sub_180580C84(HWND hwnd, char a2, _QWORD *a3)
{
  int v6; // esi
  HWND Ancestor; // rax
  HWND v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-59h] BYREF
  __int64 v12; // [rsp+28h] [rbp-51h] BYREF
  int v13; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+34h] [rbp-45h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-41h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h]
  __int64 v17; // [rsp+48h] [rbp-31h]
  __int64 v18; // [rsp+50h] [rbp-29h] BYREF
  const WCHAR *v19; // [rsp+58h] [rbp-21h] BYREF
  __int64 v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  _BYTE v22[24]; // [rsp+70h] [rbp-9h] BYREF
  int v23; // [rsp+88h] [rbp+Fh]

  *a3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_1800C57DC((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v6 = sub_1800B301C(&v15);
  if ( v6 >= 0 )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    v19 = 0LL;
    v20 = 0LL;
    v8 = Ancestor;
    v21 = 0LL;
    sub_1800C57DC((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v6 = sub_1800B1B94(v8, (LPWSTR *)&v19);
    if ( v6 >= 0 )
    {
      if ( sub_180227284(&v15, &v19) != 2 )
        v6 = -2147024891;
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        sub_1800CA7D0(&v11);
        v6 = sub_18057ED8C((__int64)v8, &v11);
        if ( v6 >= 0 )
        {
          if ( !a2
            && (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 328LL))(v11, 0LL)
            && ((*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 216LL))(v11, v22) < 0 || v23 == 2) )
          {
            v6 = -2147024891;
          }
          else
          {
            v12 = 0LL;
            v9 = v11;
            sub_180008184(&v12);
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   1LL,
                   &unk_1805F0D20,
                   &v12);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v18);
              if ( v6 >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 168LL))(v11, &v13) >= 0 && v13
                  || (sub_180580558((__int64)v15, &v14), v14) )
                {
                  *a3 = v18;
                }
                else
                {
                  v6 = -2147024891;
                }
              }
            }
            sub_180008184(&v12);
          }
        }
        sub_1800CA7D0(&v11);
      }
    }
    sub_1800C57DC((__int64)&v19);
  }
  sub_1800C57DC((__int64)&v15);
  return (unsigned int)v6;
}
