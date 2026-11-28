/*
 * XREFs of sub_1805A109C @ 0x1805A109C
 * Callers:
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 */

__int64 __fastcall sub_1805A109C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), LPCWSTR *a2, _QWORD *a3)
{
  void *v3; // rbx
  int v7; // edi
  __int64 v8; // rsi
  const WCHAR *ArgsW; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-10h]
  LPCWSTR pszPath; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  void *v16; // [rsp+70h] [rbp+40h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v15 = 0LL;
  sub_180008184(&v15);
  v7 = (**a1)(a1, &stru_180612478, &v15);
  if ( v7 >= 0 )
  {
    if ( (int)sub_1805A138C(v15) < 0 )
    {
      v8 = v15;
      pszPath = 0LL;
      CoTaskMemFree(0LL);
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v8 + 136LL))(
             v8,
             &xmmword_1806B3158,
             &pszPath);
      if ( v7 >= 0 )
      {
        if ( (unsigned __int8)sub_18005ACD8(&pszPath) )
        {
          v7 = -2147418113;
        }
        else
        {
          v16 = 0LL;
          CoTaskMemFree(0LL);
          ArgsW = PathGetArgsW(pszPath);
          v11 = -1LL;
          do
            ++v11;
          while ( ArgsW[v11] );
          v7 = sub_1800B2050((__int64)&v16, v10, ArgsW, v11, v13, &v16);
          if ( v7 < 0 )
          {
            v3 = v16;
          }
          else
          {
            *a2 = pszPath;
            *a3 = v16;
            pszPath = 0LL;
          }
          CoTaskMemFree(v3);
        }
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  sub_180008184(&v15);
  return (unsigned int)v7;
}
