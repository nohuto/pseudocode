/*
 * XREFs of sub_1804A9CC0 @ 0x1804A9CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804AA080 @ 0x1804AA080 (sub_1804AA080.c)
 *     sub_1804AA1A4 @ 0x1804AA1A4 (sub_1804AA1A4.c)
 */

__int64 __fastcall sub_1804A9CC0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  LPVOID v9; // rax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  LPVOID v14; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( a3 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1806A6A08, 0LL, 1u, &stru_180625158, &ppv);
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      sub_180008184((__int64 *)&v14);
      v6 = CoCreateInstance(&stru_1806A6108, 0LL, 1u, &stru_1806D09D0, &v14);
      if ( v6 >= 0 )
      {
        v6 = sub_1804AA080(v7, &pv);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPVOID))(*(_QWORD *)v14 + 24LL))(v14, a3, pv);
          if ( v6 >= 0 )
          {
            v6 = sub_1804AA1A4(v8, a3, &v13);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, v13);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v14 + 64LL))(v14, 1LL);
                if ( v6 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v14);
                  if ( v6 >= 0 )
                  {
                    v9 = ppv;
                    ppv = 0LL;
                    *a4 = v9;
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
      sub_180008184((__int64 *)&v14);
    }
    sub_180008184((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
