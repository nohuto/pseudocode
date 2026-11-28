/*
 * XREFs of sub_18021CEA0 @ 0x18021CEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206C7C @ 0x180206C7C (sub_180206C7C.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 *     sub_180401208 @ 0x180401208 (sub_180401208.c)
 */

__int64 __fastcall sub_18021CEA0(char *a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rsi
  HSTRING *v7; // rax
  HWND v8; // rcx
  WPARAM v9; // r8
  UINT v10; // edx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  v1 = (__int64 *)(a1 + 216);
  sub_180008184((__int64 *)a1 + 27);
  if ( (int)sub_180401208(v1) >= 0 )
  {
    v12 = 0LL;
    v3 = *v1;
    sub_180008184(&v12);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, 5LL, &v12) >= 0 )
    {
      v4 = *v1;
      sub_1800B37D4((__int64)string, *((const WCHAR **)a1 + 31));
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, HSTRING))(*(_QWORD *)v4 + 56LL))(v4, v12, 1LL, string[0]) >= 0 )
      {
        v5 = *v1;
        sub_1800B37D4((__int64)string, *((const WCHAR **)a1 + 32));
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, HSTRING))(*(_QWORD *)v5 + 56LL))(v5, v12, 2LL, string[0]) >= 0 )
        {
          v6 = *v1;
          *((_DWORD *)a1 + 34) = 1;
          v7 = sub_180206C7C(string, L"Windows.SystemToast.AutoPlay");
          if ( (*(int (__fastcall **)(__int64, __int64, HSTRING, int *))(*(_QWORD *)v6 + 32LL))(v6, v12, *v7, &v13) >= 0 )
          {
            v8 = (HWND)*((_QWORD *)a1 + 28);
            if ( v13 )
            {
              v9 = v13;
              v10 = 1031;
            }
            else
            {
              SetForegroundWindow(v8);
              v8 = (HWND)*((_QWORD *)a1 + 28);
              v9 = 0LL;
              v10 = 1030;
            }
            PostMessageW(v8, v10, v9, 0LL);
          }
        }
      }
    }
    sub_180008184(&v12);
  }
  sub_18021A94C((volatile signed __int32 *)a1);
  return 0LL;
}
