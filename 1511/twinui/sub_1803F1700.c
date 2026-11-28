/*
 * XREFs of sub_1803F1700 @ 0x1803F1700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F1700(__int64 a1, LPWSTR *a2)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  HRESULT v6; // eax
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]

  if ( !GetWindowTextW(*(HWND *)(a1 + 456), String, 260) )
  {
    v3 = -2147023728;
    v4 = 508;
    v5 = -2147023728;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v5);
    return v3;
  }
  v6 = SHStrDupW(String, a2);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = v6;
    v4 = 509;
    goto LABEL_5;
  }
  return v3;
}
