/*
 * XREFs of sub_18025B2D4 @ 0x18025B2D4
 * Callers:
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_18025B4F8 @ 0x18025B4F8 (sub_18025B4F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AEDC @ 0x18025AEDC (sub_18025AEDC.c)
 *     sub_18025AF10 @ 0x18025AF10 (sub_18025AF10.c)
 *     sub_18025BA64 @ 0x18025BA64 (sub_18025BA64.c)
 */

__int64 __fastcall sub_18025B2D4(const WCHAR *a1, int a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rsi
  wchar_t **v7; // rdx
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rsi
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rsi
  HSTRING_HEADER *v12; // rax
  const WCHAR *v13; // rdi
  const WCHAR *v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, __int64 *, _QWORD *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  v15 = a1;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Xml.Dom.XmlDocument", 0x21u, 0x20u);
  v5 = sub_18025AEDC(v21, (__int64 *)&v16);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v5 = sub_18025AF10(&v16, &v19);
    if ( v5 >= 0 )
    {
      v6 = v19;
      v7 = off_1806AEE28;
      if ( a2 != 1 )
        v7 = &off_1806AEE40;
      v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)v7);
      v5 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v6 + 48LL))(v6, v8[1].Reserved.Reserved1);
      if ( v5 >= 0 )
      {
        v17 = 0LL;
        v9 = (__int64)v16;
        sub_180008184(&v17);
        v10 = sub_1800AD470(&hstringHeader, &v15);
        v5 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v9 + 88LL))(
               v9,
               v10[1].Reserved.Reserved1,
               &v17);
        if ( v5 >= 0 )
        {
          v15 = 0LL;
          v11 = (__int64)v16;
          sub_180008184((__int64 *)&v15);
          v12 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806AEE20);
          v5 = (*(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v11 + 128LL))(
                 v11,
                 v12[1].Reserved.Reserved1,
                 &v15);
          if ( v5 >= 0 )
          {
            v18 = 0LL;
            v13 = v15;
            sub_180008184(&v18);
            v5 = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, 0LL, &v18);
            if ( v5 >= 0 )
            {
              v5 = sub_18025BA64(v18, v17);
              if ( v5 >= 0 )
                v5 = (**v16)(v16, &qword_1806200A0, a3);
            }
            sub_180008184(&v18);
          }
          sub_180008184((__int64 *)&v15);
        }
        sub_180008184(&v17);
      }
    }
    sub_180008184(&v19);
  }
  sub_180008184((__int64 *)&v16);
  return (unsigned int)v5;
}
