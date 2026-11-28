/*
 * XREFs of sub_18046A1C0 @ 0x18046A1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046A1C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  __int64 v7; // rbx
  unsigned int v8; // r14d
  __int64 v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v12[1] = -2LL;
  *a3 = 0;
  v6 = 0;
  v12[0] = 0LL;
  sub_180008184(v12);
  if ( (int)sub_18046E908(a1 - 528, 0LL, v12) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &pv);
    if ( v6 >= 0 )
    {
      v7 = v12[0];
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12[0] + 56LL))(v12[0], &v13);
      if ( v6 >= 0 )
      {
        v8 = 0;
        do
        {
          if ( *a3 || v8 >= v13 )
            break;
          v15 = 0LL;
          sub_180008184(&v15);
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v8, &v15);
          if ( v6 >= 0 )
          {
            lpString2 = 0LL;
            v9 = v15;
            CoTaskMemFree(0LL);
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 40LL))(
                   v9,
                   2147647488LL,
                   &lpString2);
            if ( v6 >= 0 )
              *a3 = CompareStringOrdinal((LPCWCH)pv, -1, lpString2, -1, 1) == 2;
            CoTaskMemFree((LPVOID)lpString2);
          }
          sub_180008184(&v15);
          ++v8;
        }
        while ( v6 >= 0 );
      }
    }
    CoTaskMemFree(pv);
  }
  sub_180008184(v12);
  return (unsigned int)v6;
}
