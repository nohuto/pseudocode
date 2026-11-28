/*
 * XREFs of sub_18025AFB8 @ 0x18025AFB8
 * Callers:
 *     sub_180258AD0 @ 0x180258AD0 (sub_180258AD0.c)
 *     sub_1802595A8 @ 0x1802595A8 (sub_1802595A8.c)
 *     sub_180259738 @ 0x180259738 (sub_180259738.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AF64 @ 0x18025AF64 (sub_18025AF64.c)
 *     sub_18025B828 @ 0x18025B828 (sub_18025B828.c)
 */

__int64 __fastcall sub_18025AFB8(__int64 a1, int a2, int a3, int a4, int a5)
{
  HSTRING_HEADER *v9; // rax
  int v10; // ebx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // rdi
  const wchar_t *v13; // rcx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v22 = 0LL;
  sub_180008184(&v22);
  v9 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806AEE30);
  v10 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a1 + 72LL))(
          a1,
          v9[1].Reserved.Reserved1,
          &v22);
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    v10 = sub_18025AF64(&v22, &v20);
    if ( v10 >= 0 )
    {
      v10 = sub_18025B828((unsigned int)L"IG", a2, a1, v20, 0);
      if ( v10 >= 0 )
      {
        v10 = sub_18025B828((unsigned int)L"TS", a3, a1, v20, 0);
        if ( v10 >= 0 )
        {
          v10 = sub_18025B828((unsigned int)word_1806AE234, (unsigned int)L"Event.ClientInst", a1, v20, 0);
          if ( v10 >= 0 )
          {
            if ( a5 == 1 )
            {
              v18 = 0LL;
              sub_180008184(&v18);
              v11 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806AEE10);
              v10 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a1 + 72LL))(
                      a1,
                      v11[1].Reserved.Reserved1,
                      &v18);
              if ( v10 >= 0 )
              {
                v19 = 0LL;
                v10 = sub_18025AF64(&v18, &v19);
                if ( v10 >= 0 )
                {
                  v10 = sub_18025B828((unsigned int)L"L", a4, a1, v19, 1);
                  if ( v10 >= 0 )
                  {
                    v21 = 0LL;
                    v12 = v20;
                    sub_180008184(&v21);
                    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 176LL))(
                            v12,
                            v19,
                            &v21);
                    sub_180008184(&v21);
                  }
                }
                sub_180008184(&v19);
              }
              sub_180008184(&v18);
            }
            else
            {
              v13 = L"DS";
              if ( a5 != 2 )
                v13 = L"D";
              v10 = sub_18025B828((_DWORD)v13, a4, a1, v20, 1);
            }
            if ( v10 >= 0 )
            {
              v19 = 0LL;
              sub_180008184(&v19);
              v14 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806AEE38);
              v10 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a1 + 128LL))(
                      a1,
                      v14[1].Reserved.Reserved1,
                      &v19);
              if ( v10 >= 0 )
              {
                v18 = 0LL;
                v15 = v19;
                sub_180008184(&v18);
                v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, 0LL, &v18);
                if ( v10 >= 0 )
                {
                  v21 = 0LL;
                  v16 = v18;
                  sub_180008184(&v21);
                  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 176LL))(
                          v16,
                          v20,
                          &v21);
                  sub_180008184(&v21);
                }
                sub_180008184(&v18);
              }
              sub_180008184(&v19);
            }
          }
        }
      }
    }
    sub_180008184(&v20);
  }
  sub_180008184(&v22);
  return (unsigned int)v10;
}
