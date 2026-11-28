/*
 * XREFs of sub_180378588 @ 0x180378588
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803788F8 @ 0x1803788F8 (sub_1803788F8.c)
 */

__int64 __fastcall sub_180378588(LPCWSTR pwzURI, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r15
  const wchar_t *v8; // rsi
  int v9; // r9d
  const wchar_t *v10; // r14
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  IUri *ppURI; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h] BYREF
  int v24; // [rsp+A0h] [rbp+40h] BYREF

  v24 = a3;
  v6 = a6;
  *a6 = 0LL;
  if ( a2 <= 140 )
  {
    if ( a2 <= 100 )
    {
      v8 = L"100";
      if ( a2 <= 80 )
        v8 = L"80";
    }
    else
    {
      v8 = L"140";
    }
  }
  else
  {
    v8 = L"180";
  }
  v9 = a4 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
      v10 = L"white";
    else
      v10 = L"standard";
  }
  else
  {
    v10 = L"black";
  }
  ppURI = 0LL;
  sub_1800CE624((__int64 *)&ppURI);
  v11 = CreateUri(pwzURI, 0x100u, 0LL, &ppURI);
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    sub_180008184(&v19);
    v11 = ((__int64 (__fastcall *)(IUri *, void *, __int64 *))ppURI->QueryInterface)(ppURI, &unk_180621D78, &v19);
    if ( v11 >= 0 )
    {
      v12 = v19;
      a6 = 0LL;
      sub_180008184((__int64 *)&a6);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v12 + 32LL))(v12, 0LL, 0LL, &a6);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD *, int *, __int64 *))(*a6 + 104LL))(a6, &v24, &v23);
        if ( v11 >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v11 = sub_1803788F8(v23, (_DWORD)v8, (_DWORD)v10, a5, (__int64)&pv);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID))(*a6 + 168LL))(a6, pv);
            if ( v11 >= 0 )
            {
              v13 = (__int64)a6;
              v18 = 0LL;
              sub_1800CE624(&v18);
              v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(
                      v13,
                      256LL,
                      0LL,
                      0LL);
              if ( v11 >= 0 )
              {
                v11 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v18 + 56LL))(v18, &bstrString);
                if ( v11 >= 0 )
                {
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( bstrString[v16] );
                  v11 = sub_1800B2050(v15, v14, bstrString, v16, (__int64)&v18, v6);
                  SysFreeString(bstrString);
                }
              }
              sub_1800CE624(&v18);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      sub_180008184((__int64 *)&a6);
    }
    sub_180008184(&v19);
  }
  sub_1800CE624((__int64 *)&ppURI);
  return (unsigned int)v11;
}
