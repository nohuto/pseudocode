/*
 * XREFs of sub_1804C330C @ 0x1804C330C
 * Callers:
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AF64 @ 0x18025AF64 (sub_18025AF64.c)
 */

__int64 __fastcall sub_1804C330C(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[5]; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v16[5]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+C0h] [rbp-40h]
  int v18; // [rsp+C8h] [rbp-38h]
  wchar_t v19; // [rsp+CCh] [rbp-34h]
  wchar_t Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_1806AAE78, &v12);
  if ( v6 >= 0 )
  {
    v16[0] = *(_OWORD *)L"/toast/visual/binding/text[number(@id) = '%d']";
    v16[1] = *(_OWORD *)L"isual/binding/text[number(@id) = '%d']";
    v16[2] = *(_OWORD *)L"nding/text[number(@id) = '%d']";
    v16[3] = *(_OWORD *)L"xt[number(@id) = '%d']";
    v18 = *(_DWORD *)L"']";
    v16[4] = *(_OWORD *)L"r(@id) = '%d']";
    v17 = *(_QWORD *)L" '%d']";
    v19 = aToastVisualBin[46];
    v6 = sub_18005C208(Buffer, 260LL, (const wchar_t *)v16, a2);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v7 = v12;
      sub_180008184(&v10);
      sub_1800B37D4((__int64)v15, (const WCHAR *)Buffer);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v15[0], &v10);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, a3, &v11);
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          v6 = sub_18025AF64(&v11, &v14);
          if ( v6 >= 0 )
          {
            v13 = 0LL;
            v8 = v10;
            sub_180008184(&v13);
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 176LL))(v8, v14, &v13);
            sub_180008184(&v13);
          }
          sub_180008184(&v14);
        }
        sub_180008184(&v11);
      }
      sub_180008184(&v10);
    }
  }
  sub_180008184(&v12);
  return (unsigned int)v6;
}
