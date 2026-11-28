/*
 * XREFs of sub_180213B90 @ 0x180213B90
 * Callers:
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 *     sub_180211A2C @ 0x180211A2C (sub_180211A2C.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18017038C @ 0x18017038C (sub_18017038C.c)
 *     sub_180210964 @ 0x180210964 (sub_180210964.c)
 *     sub_180211290 @ 0x180211290 (sub_180211290.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_180560678 @ 0x180560678 (sub_180560678.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180213B90(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, __int64 a5, __int64 a6)
{
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd[3]; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR *v15; // [rsp+60h] [rbp-A0h]
  CHAR pszDst[64]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v17; // [rsp+F8h] [rbp-8h]

  phwnd[1] = (HWND)-2LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v10 = sub_180211290(a2, &v12);
  if ( v10 >= 0 )
  {
    phwnd[0] = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 + 8), phwnd);
    v17 = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    sub_18017038C(v14);
    v10 = sub_180210964((__int64)v14, 16, *(_DWORD *)(a1 + 60), *(_QWORD *)a1, phwnd[0], a3);
    if ( v10 >= 0 )
    {
      if ( a4 )
      {
        SHUnicodeToAnsi(a4, pszDst, 64);
        v15 = pszDst;
      }
      if ( a5 )
        sub_180560678(v14, a6 != 0 ? 10240 : 2048, a5);
      v10 = sub_180560074(v14);
    }
    sub_18055FFDC(v14);
  }
  sub_180008184(&v12);
  return (unsigned int)v10;
}
