/*
 * XREFs of sub_1802214D4 @ 0x1802214D4
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218DC0 @ 0x180218DC0 (sub_180218DC0.c)
 *     sub_18021AB00 @ 0x18021AB00 (sub_18021AB00.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_1802214D4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v11[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp+38h] BYREF

  v6 = sub_180566EDC(&_ImageBase, 9913LL, &hMem, a4);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSDoDxp");
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *(_QWORD *)(a1 + 16));
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 72LL))(a2, v11);
          if ( v6 >= 0 )
          {
            v6 = sub_180566EDC(&_ImageBase, 9928LL, &v10, v11[0]);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 112LL))(ppv, v10);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 64LL))(a2, &pv);
                if ( v6 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 120LL))(ppv, pv);
                  if ( v6 >= 0 )
                    v6 = sub_180218DC0(a1, (__int64)ppv, (const unsigned __int16 *)hMem, 0);
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v10);
            }
            CoTaskMemFree(v11[0]);
          }
        }
      }
    }
    LocalFree(hMem);
    sub_180008184((__int64 *)&ppv);
    if ( v6 >= 0 )
    {
      v6 = sub_180566EDC(&_ImageBase, 9904LL, &hMem, v7);
      if ( v6 >= 0 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        v6 = CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSTakeNoAction");
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *(_QWORD *)(a1 + 16));
            if ( v6 >= 0 )
              v6 = sub_180218DC0(a1, (__int64)ppv, (const unsigned __int16 *)hMem, 4);
          }
        }
        LocalFree(hMem);
        sub_180008184((__int64 *)&ppv);
        if ( v6 >= 0 )
          sub_18021AB00(a1, 0LL);
      }
    }
  }
  return (unsigned int)v6;
}
