/*
 * XREFs of sub_180547C34 @ 0x180547C34
 * Callers:
 *     sub_1802C82F0 @ 0x1802C82F0 (sub_1802C82F0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180547C34(__int64 *a1, unsigned int a2, WCHAR *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64 *, __int64, __int64); // rbx
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  CHAR pszSrc[272]; // [rsp+30h] [rbp-368h] BYREF
  _WORD v15[264]; // [rsp+140h] [rbp-258h] BYREF

  v5 = a4;
  sub_18004C07C(a3, a4, (__int64)&pszDefault);
  v8 = a2;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( v5 >= 0x41 )
  {
    v11 = v9(a1, v8, 4LL);
LABEL_5:
    v10 = v11;
    if ( v11 >= 0 )
      return (unsigned int)v10;
    goto LABEL_6;
  }
  v15[0] = 0;
  v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD, _WORD *, int))v9)(
          a1,
          (unsigned int)v8,
          4LL,
          0LL,
          v15,
          65);
  if ( v10 >= 0 )
  {
    v11 = sub_18004C07C(a3, v5, (__int64)v15);
    goto LABEL_5;
  }
LABEL_6:
  if ( v10 != -2147024774 )
  {
    v12 = *a1;
    pszSrc[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v12 + 40))(
            a1,
            v8,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v10 >= 0 )
      SHAnsiToUnicode(pszSrc, a3, v5);
  }
  return (unsigned int)v10;
}
