/*
 * XREFs of sub_1804B8AB8 @ 0x1804B8AB8
 * Callers:
 *     sub_1804B8700 @ 0x1804B8700 (sub_1804B8700.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180401208 @ 0x180401208 (sub_180401208.c)
 *     sub_1804B812C @ 0x1804B812C (sub_1804B812C.c)
 *     sub_1804B89E4 @ 0x1804B89E4 (sub_1804B89E4.c)
 */

__int64 __fastcall sub_1804B8AB8(RTL_SRWLOCK *a1, int a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int128 v7; // xmm6
  int v8; // eax
  const WCHAR *v9; // rcx
  int v10; // eax
  LPVOID v11; // rbx
  __int64 v12; // rdi
  HWND DesktopWindow; // rsi
  __int64 v15; // [rsp+38h] [rbp-79h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-71h] BYREF
  __int64 v17; // [rsp+48h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h] BYREF
  int v19; // [rsp+58h] [rbp-59h] BYREF
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp-51h] BYREF
  const WCHAR *v21[3]; // [rsp+68h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-31h] BYREF
  __int64 v23; // [rsp+98h] [rbp-19h]
  __int128 v24; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+7h]

  v17 = 0LL;
  sub_180008184(&v17);
  v4 = sub_180401208(&v17);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v5 = v17;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, 5LL, &v15);
    if ( v4 < 0 )
    {
LABEL_36:
      sub_180008184(&v15);
      goto LABEL_37;
    }
    memset(v21, 0, sizeof(v21));
    v4 = sub_1801EF84C((__int64)v21, (HMODULE)&_ImageBase, 9546LL);
    if ( v4 >= 0 )
    {
      sub_1800B37D4((__int64)&hstringHeader, v21[0]);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PVOID))(*(_QWORD *)v5 + 56LL))(
             v5,
             v15,
             1LL,
             hstringHeader.Reserved.Reserved1);
    }
    sub_1800D466C(a1 + 5, &v20);
    if ( a2 == 1 )
      v6 = (__int64)&a1[6];
    else
      v6 = (__int64)&a1[21];
    v7 = *(_OWORD *)(v6 + 80);
    if ( v4 < 0 )
    {
LABEL_26:
      sub_1804B89E4(v6);
      sub_180133920(&v20);
      if ( v4 >= 0 )
      {
        v23 = 0LL;
        sub_1800AD4D8(&hstringHeader, L"Windows.SystemToast.Share", 0x1Au, 0x19u);
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 32LL))(v5, v15, v23, &v19);
        if ( v4 >= 0 && !v19 )
        {
          ppv = 0LL;
          sub_180008184((__int64 *)&ppv);
          v4 = CoCreateInstance((const IID *const)(v6 + 104), 0LL, 4u, &stru_1806AC830, &ppv);
          if ( v4 >= 0 )
          {
            v18 = 0LL;
            sub_180008184(&v18);
            v4 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806D1A68, &v18);
            if ( v4 >= 0 )
            {
              v24 = v7;
              v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, &v24);
              if ( v4 >= 0 )
              {
                v11 = ppv;
                v12 = *(_QWORD *)ppv;
                DesktopWindow = GetDesktopWindow();
                v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, HWND))(v12 + 24))(v11, 0LL, DesktopWindow);
              }
            }
            sub_180008184(&v18);
          }
          sub_180008184((__int64 *)&ppv);
        }
      }
      sub_180133920(&v20);
      sub_1800C57DC((__int64)v21);
      goto LABEL_36;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)v6 != 3 )
      {
        v24 = 0uLL;
        v25 = 0LL;
        sub_1800C57DC((__int64)&v24);
        v9 = *(const WCHAR **)(v6 + 32);
        *((_QWORD *)&v24 + 1) = -1LL;
        v25 = -1LL;
        v4 = sub_1804B812C(v9, 0, &v24);
        if ( v4 >= 0 )
        {
          if ( *(_DWORD *)v6 == 2 )
            v10 = sub_1801EF84C((__int64)&hstringHeader, (HMODULE)&_ImageBase, 9548LL, (_QWORD)v24);
          else
            v10 = sub_1801EF84C(
                    (__int64)&hstringHeader,
                    (HMODULE)&_ImageBase,
                    9547LL,
                    *(_QWORD *)(v6 + 56),
                    (_QWORD)v24);
          v4 = v10;
        }
        sub_1800C57DC((__int64)&v24);
        goto LABEL_23;
      }
      v8 = sub_1801EF84C((__int64)&hstringHeader, (HMODULE)&_ImageBase, 9549LL);
    }
    else if ( *(_DWORD *)v6 == 3 )
    {
      v8 = sub_1801EF84C((__int64)&hstringHeader, (HMODULE)&_ImageBase, 9551LL);
    }
    else
    {
      v8 = sub_1801EF84C((__int64)&hstringHeader, (HMODULE)&_ImageBase, 9550LL, *(_QWORD *)(v6 + 56));
    }
    v4 = v8;
LABEL_23:
    if ( v4 >= 0 )
    {
      sub_1800B37D4((__int64)&v24, (const WCHAR *)hstringHeader.Reserved.Reserved1);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, v15, 2LL, v24);
    }
    sub_1800C57DC((__int64)&hstringHeader);
    goto LABEL_26;
  }
LABEL_37:
  sub_180008184(&v17);
  return (unsigned int)v4;
}
