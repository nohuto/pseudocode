/*
 * XREFs of sub_180516630 @ 0x180516630
 * Callers:
 *     sub_18051607C @ 0x18051607C (sub_18051607C.c)
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 *     sub_18034ADDC @ 0x18034ADDC (sub_18034ADDC.c)
 */

__int64 __fastcall sub_180516630(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LPWSTR *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  HWND v11; // rax
  int v12; // r9d
  __int64 v13; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-248h] BYREF
  int (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-240h] BYREF
  WCHAR pString[264]; // [rsp+40h] [rbp-238h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+0h]

  *a3 = 0LL;
  v16 = a1;
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 && (v7 = sub_180341664(v5, *(_DWORD *)(a2 + 4), &v16), *(_DWORD *)v7 == 1) )
  {
    v8 = SHStrDupW(*(LPCWSTR *)(v7 + 16), a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 21;
LABEL_12:
      v12 = v8;
      goto LABEL_13;
    }
  }
  else
  {
    v11 = (HWND)sub_1800C00A0(a1);
    if ( !v11 )
    {
      v9 = -2147467259;
      v10 = 26;
      v12 = -2147467259;
LABEL_13:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v12);
      return v9;
    }
    InternalGetWindowText(v11, pString, 260);
    if ( SHStrDupW(pString, &ppwsz) >= 0 && (int)sub_18034ADDC(a2, v13, &v16, &ppwsz) < 0 )
      CoTaskMemFree(ppwsz);
    v8 = SHStrDupW(pString, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 40;
      goto LABEL_12;
    }
  }
  return v9;
}
