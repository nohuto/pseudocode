/*
 * XREFs of sub_1804C3204 @ 0x1804C3204
 * Callers:
 *     sub_1805D3F50 @ 0x1805D3F50 (sub_1805D3F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B38A0 @ 0x1800B38A0 (sub_1800B38A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206C30 @ 0x180206C30 (sub_180206C30.c)
 */

char __fastcall sub_1804C3204(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  char v2; // r14
  __int64 v3; // rsi
  HSTRING *v4; // rbx
  __int64 v5; // rsi
  HSTRING *v6; // rbx
  _BYTE v8[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  v2 = 0;
  v8[0] = 0;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (**a1)(a1, &unk_18061F4E0, &v9) >= 0 )
  {
    v3 = v9;
    v4 = sub_1800B38A0(string, L"Shell IDList Array");
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, *v4, v8);
    if ( v8[0] )
    {
LABEL_5:
      v2 = 1;
      goto LABEL_6;
    }
    v5 = v9;
    v6 = sub_180206C30(string, L"UniformResourceLocatorW");
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, *v6, v8);
  }
  if ( v8[0] )
    goto LABEL_5;
LABEL_6:
  sub_180008184(&v9);
  return v2;
}
