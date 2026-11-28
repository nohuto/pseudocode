/*
 * XREFs of sub_1805CA1A0 @ 0x1805CA1A0
 * Callers:
 *     sub_1804B7740 @ 0x1804B7740 (sub_1804B7740.c)
 *     sub_1805BBEDC @ 0x1805BBEDC (sub_1805BBEDC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     sub_1802BCD98 @ 0x1802BCD98 (sub_1802BCD98.c)
 *     sub_1804B7C9C @ 0x1804B7C9C (sub_1804B7C9C.c)
 *     sub_1804B8F34 @ 0x1804B8F34 (sub_1804B8F34.c)
 *     sub_18054E8A4 @ 0x18054E8A4 (sub_18054E8A4.c)
 *     sub_180595B60 @ 0x180595B60 (sub_180595B60.c)
 *     sub_1805CA074 @ 0x1805CA074 (sub_1805CA074.c)
 */

__int64 __fastcall sub_1805CA1A0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  void *QuadPart; // rdi
  int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rsi
  WCHAR *v9; // r14
  __int64 v10; // rsi
  signed __int32 v11; // eax
  WCHAR *v12; // r14
  __int64 v13; // rsi
  signed __int32 v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rsi
  _WORD *v17; // r15
  __int64 v18; // r14
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 *v24; // rax
  LARGE_INTEGER v25; // rsi
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  __int64 v28; // [rsp+38h] [rbp-61h] BYREF
  LARGE_INTEGER v29; // [rsp+40h] [rbp-59h] BYREF
  __int64 v30; // [rsp+48h] [rbp-51h] BYREF
  __int64 v31; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  LPVOID v33; // [rsp+60h] [rbp-39h] BYREF
  __int64 v34; // [rsp+68h] [rbp-31h] BYREF
  __int64 v35; // [rsp+70h] [rbp-29h] BYREF
  __int64 v36; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v37[2]; // [rsp+80h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-9h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+Fh]

  *a2 = 0LL;
  v29.QuadPart = 0LL;
  QuadPart = 0LL;
  sub_1800F83FC(v37, 0LL);
  v5 = sub_1800F8448((__int64)v37, a1, 1u, (__int64)&xmmword_1805F5DD8, 1u);
  if ( v5 >= 0 )
  {
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = 17;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_1805F5DD8;
    CoTaskMemFree(0LL);
    sub_1800F8508(v37, (__int128 *)&hstringHeader, &v29);
    v33 = 0LL;
    CoTaskMemFree(0LL);
    QuadPart = (void *)v29.QuadPart;
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))GetApplicationURL)((LARGE_INTEGER)v29.QuadPart, &v33);
    if ( v5 >= 0 )
    {
      v30 = 0LL;
      v6 = (__int64 *)sub_1800B3948((HSTRING *)&hstringHeader, L"Windows.ApplicationModel.DataTransfer.DataPackage");
      v5 = sub_1804B8F34(*v6, &v30);
      if ( v5 >= 0 )
      {
        v7 = v30;
        v31 = 0LL;
        sub_180008184(&v31);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v31);
        if ( v5 >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v5 = (*a1)[5](a1, 0LL, (__int64 *)&pv);
          if ( v5 >= 0 )
          {
            v8 = v31;
            sub_1800B37D4((__int64)&hstringHeader, (const WCHAR *)pv);
            v5 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v8 + 56LL))(
                   v8,
                   hstringHeader.Reserved.Reserved1);
            if ( v5 >= 0 )
            {
              v9 = (WCHAR *)sub_180058434((__int64)&_ImageBase, 4062LL, pv);
              LocalFree(0LL);
              if ( v9 )
              {
                v10 = v31;
                sub_1800B37D4((__int64)&hstringHeader, v9);
                v11 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 72LL))(
                        v10,
                        hstringHeader.Reserved.Reserved1);
              }
              else
              {
                v11 = sub_1800B1F90();
              }
              v5 = v11;
              LocalFree(v9);
              if ( v5 >= 0 )
              {
                v12 = (WCHAR *)sub_180058434((__int64)&_ImageBase, 4063LL, pv, v33);
                LocalFree(0LL);
                if ( v12 )
                {
                  v13 = v30;
                  sub_1800B37D4((__int64)&hstringHeader, v12);
                  v14 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v13 + 128LL))(
                          v13,
                          hstringHeader.Reserved.Reserved1);
                }
                else
                {
                  v14 = sub_1800B1F90();
                }
                v5 = v14;
                LocalFree(v12);
                if ( v5 >= 0 )
                {
                  v28 = 0LL;
                  v15 = (__int64 *)sub_1802BCD98((HSTRING *)&hstringHeader);
                  v5 = sub_1801EC17C(*v15, &v28);
                  if ( v5 >= 0 )
                  {
                    v16 = v28;
                    string = 0LL;
                    sub_180008184((__int64 *)&string);
                    sub_1800B37D4((__int64)&hstringHeader, (const WCHAR *)v33);
                    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v16 + 48LL))(
                           v16,
                           hstringHeader.Reserved.Reserved1,
                           &string);
                    if ( v5 >= 0 )
                      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v30 + 136LL))(v30, string);
                    sub_180008184((__int64 *)&string);
                  }
                  sub_180008184(&v28);
                  if ( v5 >= 0 )
                  {
                    v17 = (_WORD *)sub_180058434((__int64)&_ImageBase, 4064LL, v33, pv);
                    LocalFree(0LL);
                    if ( v17 && *v17 || (v5 = sub_1800B1F90(), v5 >= 0) )
                    {
                      v28 = 0LL;
                      v39 = 0LL;
                      sub_1800AD4D8(
                        &hstringHeader,
                        L"Windows.ApplicationModel.DataTransfer.HtmlFormatHelper",
                        0x37u,
                        0x36u);
                      v5 = sub_1805CA074(v39, &v28);
                      if ( v5 >= 0 )
                      {
                        string = 0LL;
                        v18 = v28;
                        v29.QuadPart = (LONGLONG)v17;
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v19 = sub_1800AD470(&hstringHeader, (const WCHAR **)&v29);
                        v5 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v18 + 56LL))(
                               v18,
                               v19[1].Reserved.Reserved1,
                               &string);
                        if ( v5 >= 0 )
                          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v30 + 144LL))(v30, string);
                        WindowsDeleteString(string);
                      }
                      sub_180008184(&v28);
                    }
                    LocalFree(v17);
                    if ( v5 >= 0 )
                    {
                      v28 = 0LL;
                      sub_180008184(&v28);
                      v5 = (**a1)(a1, &stru_180600840, &v28);
                      if ( v5 >= 0 )
                      {
                        v35 = 0LL;
                        v21 = sub_18004C034(v20, 1);
                        v22 = v28;
                        if ( v21 < 100 )
                          v21 = 100;
                        v29.LowPart = (int)(float)((float)((float)v21 * 30.0) / 100.0);
                        v29.HighPart = v29.LowPart;
                        sub_180008184(&v35);
                        v5 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64, __int64 *))(*(_QWORD *)v22 + 32LL))(
                               v22,
                               v29,
                               9LL,
                               &v35);
                        if ( v5 >= 0 )
                        {
                          v36 = 0LL;
                          sub_1800CE624(&v36);
                          v5 = sub_18054E8A4(v35, v23, &string);
                          if ( v5 >= 0 )
                          {
                            v34 = 0LL;
                            sub_180008184(&v34);
                            v5 = CreateRandomAccessStreamOverStream(v36, 0LL, &xmmword_18061F6D0, &v34);
                            if ( v5 >= 0 )
                            {
                              v29.QuadPart = 0LL;
                              v24 = (__int64 *)sub_180595B60((HSTRING *)&hstringHeader);
                              v5 = sub_1804B7C9C(*v24, (__int64 *)&v29);
                              if ( v5 >= 0 )
                              {
                                v25 = v29;
                                string = 0LL;
                                sub_180008184((__int64 *)&string);
                                v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER, __int64, HSTRING *))(*(_QWORD *)v25.QuadPart
                                                                                                  + 64LL))(
                                       v25,
                                       v34,
                                       &string);
                                if ( v5 >= 0 )
                                  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v31 + 88LL))(
                                         v31,
                                         string);
                                sub_180008184((__int64 *)&string);
                              }
                              sub_180008184((__int64 *)&v29);
                            }
                            sub_180008184(&v34);
                          }
                          sub_1800CE624(&v36);
                        }
                        sub_180008184(&v35);
                      }
                      sub_180008184(&v28);
                      if ( v5 >= 0 )
                      {
                        sub_180007414(&v30);
                        v5 = 0;
                        *a2 = v30;
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        sub_180008184(&v31);
      }
      sub_180008184(&v30);
    }
    CoTaskMemFree(v33);
  }
  sub_1800F83B0(v37);
  CoTaskMemFree(QuadPart);
  return (unsigned int)v5;
}
