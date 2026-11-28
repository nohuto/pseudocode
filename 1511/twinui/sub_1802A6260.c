/*
 * XREFs of sub_1802A6260 @ 0x1802A6260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801611E0 @ 0x1801611E0 (sub_1801611E0.c)
 *     sub_1802A6018 @ 0x1802A6018 (sub_1802A6018.c)
 *     sub_1802A60F8 @ 0x1802A60F8 (sub_1802A60F8.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802A6260(__int64 a1, __int64 a2, HSTRING a3, __int64 a4)
{
  int v8; // edi
  HSTRING_HEADER *v9; // rax
  bool v10; // al
  HSTRING_HEADER *v11; // rbx
  __int64 Reserved1; // rbx
  int v13; // eax
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v15; // rax
  bool v16; // al
  __int64 v17; // rsi
  HWND hWnd; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h]
  volatile signed __int64 *v21[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v21[1] = (volatile signed __int64 *)-2LL;
  v8 = 0;
  v9 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B24C0);
  v10 = (unsigned int)sub_1800AE9EC(a3, (HSTRING)v9[1].Reserved.Reserved1) == 0;
  v23 = 0LL;
  if ( v10 )
  {
    sub_1800A978C(v21, a4);
    v11 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B24B8);
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (__int64)v11[1].Reserved.Reserved1;
    hWnd = 0LL;
    sub_180008184((__int64 *)&hWnd);
    v8 = sub_1800A9E74(v21, Reserved1, (__int64)&hWnd);
    if ( v8 >= 0 )
    {
      v13 = sub_1801611E0();
      v8 = v13;
      if ( v13 >= 0 )
      {
        sub_180008184((__int64 *)&hWnd);
        v8 = 0;
LABEL_7:
        v23 = 0LL;
        if ( v8 >= 0 )
        {
          if ( (unsigned int)sub_1800AE9EC(string, 0LL) )
          {
            v8 = sub_1802A6018(a1 - 40, &hWnd);
            if ( v8 >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              SetWindowTextW(hWnd, StringRawBuffer);
            }
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        sub_18010C694(v21);
        goto LABEL_14;
      }
      sub_1800E45D0((int)retaddr, 40, (int)"shell\\inc\\propertysethelpers.h", v13);
    }
    sub_180008184((__int64 *)&hWnd);
    goto LABEL_7;
  }
  v15 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B24C8);
  v16 = (unsigned int)sub_1800AE9EC(a3, (HSTRING)v15[1].Reserved.Reserved1) == 0;
  v23 = 0LL;
  if ( v16 )
    sub_1802A60F8(a1 - 40);
LABEL_14:
  v17 = *(_QWORD *)(a1 + 312);
  if ( v17 )
    (*(void (__fastcall **)(__int64, __int64, HSTRING, __int64))(*(_QWORD *)v17 + 88LL))(v17, a2, a3, a4);
  return (unsigned int)v8;
}
