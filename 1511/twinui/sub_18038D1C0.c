/*
 * XREFs of sub_18038D1C0 @ 0x18038D1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F44A0 @ 0x1802F44A0 (sub_1802F44A0.c)
 *     sub_18038D788 @ 0x18038D788 (sub_18038D788.c)
 */

__int64 __fastcall sub_18038D1C0(__int64 a1)
{
  unsigned int v1; // esi
  int v3; // r14d
  __int64 v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // edi
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+40h] BYREF
  __int64 v12; // [rsp+90h] [rbp+48h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+50h] BYREF

  v1 = 0;
  *(_DWORD *)(a1 + 40) = 1;
  v11 = 0;
  v12 = 0LL;
  v3 = 0;
  sub_180008184(&v12);
  v5 = -2147418113;
  v12 = 0LL;
  if ( Context )
    v5 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v12);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v5 = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1806BD900, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, &v11, pv);
      if ( v5 >= 0 )
      {
        v7 = 0;
        if ( v11 )
        {
          do
          {
            if ( (int)sub_18038D788(v6, *((_QWORD *)pv[0] + v7), v12, &v10) >= 0 && v10 )
              ++v3;
            ++v7;
          }
          while ( v7 < v11 );
          if ( v11 )
          {
            do
              CoTaskMemFree(*((LPVOID *)pv[0] + v1++));
            while ( v1 < v11 );
          }
        }
        CoTaskMemFree(pv[0]);
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802F44A0(v4, &stru_180659810, v5, v3, v11);
  *(_DWORD *)(a1 + 40) = 4;
  sub_180008184(&v12);
  return (unsigned int)v5;
}
