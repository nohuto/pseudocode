/*
 * XREFs of sub_1804018E0 @ 0x1804018E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AF64 @ 0x18025AF64 (sub_18025AF64.c)
 *     sub_1804020DC @ 0x1804020DC (sub_1804020DC.c)
 *     sub_18040225C @ 0x18040225C (sub_18040225C.c)
 */

__int64 __fastcall sub_1804018E0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+70h] [rbp-90h] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1806AAE78, &v14);
  if ( v7 >= 0 )
  {
    v7 = sub_18005C208(Buffer, 260LL, L"/toast/visual/binding/text[number(@id) = '%d']", a3);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v8 = v14;
      sub_180008184(&v12);
      sub_1800B37D4((__int64)v18, (const WCHAR *)Buffer);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, v18[0], &v12);
      if ( v7 >= 0 )
      {
        sub_1804020DC(v12);
        string = 0LL;
        v7 = sub_18040225C(v9, a4, &string);
        if ( v7 >= 0 )
        {
          v13 = 0LL;
          sub_180008184(&v13);
          v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, string, &v13);
          if ( v7 >= 0 )
          {
            v17 = 0LL;
            v15 = 0LL;
            v7 = sub_18025AF64(&v13, &v17);
            if ( v7 >= 0 )
            {
              v10 = v12;
              sub_180008184(&v15);
              v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 176LL))(v10, v17, &v15);
            }
            sub_180008184(&v15);
            sub_180008184(&v17);
          }
          sub_180008184(&v13);
        }
        if ( string )
          WindowsDeleteString(string);
      }
      sub_180008184(&v12);
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v7;
}
