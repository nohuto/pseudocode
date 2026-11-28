/*
 * XREFs of sub_180268528 @ 0x180268528
 * Callers:
 *     sub_18025F0C0 @ 0x18025F0C0 (sub_18025F0C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802669D8 @ 0x1802669D8 (sub_1802669D8.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 *     sub_1802734C0 @ 0x1802734C0 (sub_1802734C0.c)
 *     sub_180273550 @ 0x180273550 (sub_180273550.c)
 *     sub_1802738E4 @ 0x1802738E4 (sub_1802738E4.c)
 */

__int64 __fastcall sub_180268528(__int64 a1, HSTRING a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  const WCHAR *StringRawBuffer; // rax
  char v8; // r12
  unsigned __int64 v9; // r15
  int v10; // esi
  int v11; // r14d
  __int64 v13; // rdi
  HSTRING v14; // rsi
  __int64 v15; // rbx
  HSTRING v16; // rcx
  int v17; // eax
  HSTRING v18; // rbx
  HSTRING v19; // rdi
  __int64 v20; // rsi
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v22; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  HSTRING v25; // [rsp+70h] [rbp-90h]
  UINT32 length; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  const WCHAR *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v35; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v37; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38; // [rsp+108h] [rbp+8h]

  v4 = (__int64)a2;
  v25 = a2;
  v5 = a1;
  v24 = a1;
  v23 = a4;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  v8 = 0;
  v29 = StringRawBuffer;
  v9 = 0LL;
  v10 = -2147024809;
  while ( !v8 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_1806B0960)[v9], -1, 1) != 2 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v11 = *((_DWORD *)&off_1806B0960 + 2 * v9 + 2);
    v8 = 1;
    if ( v11 >= 0 )
    {
      if ( v11 <= 1 )
        goto LABEL_18;
      if ( v11 == 2 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v10 = sub_1802734C0(a3, &string);
        if ( v10 >= 0 )
        {
          v34 = 0LL;
          sub_1800AD4D8(&hstringHeader, &pszDefault, 1u, 0);
          v13 = v34;
          v14 = string;
          v36 = 0LL;
          sub_1800AD4D8(&v35, &pszDefault, 1u, 0);
          v15 = v36;
          v38 = 0LL;
          sub_1800AD4D8(&v37, &pszDefault, 1u, 0);
          v10 = sub_18026887C(2, v24, v38, (_DWORD)v25, v15, (__int64)v14, v13, 0LL, 0LL, (__int64)v23);
        }
        v16 = string;
        goto LABEL_17;
      }
      if ( v11 == 3 )
      {
        string = 0LL;
        sub_180008184((__int64 *)&string);
        v10 = sub_180273550(a3, &string);
        if ( v10 >= 0 )
        {
          v34 = 0LL;
          sub_1800AD4D8(&hstringHeader, &pszDefault, 1u, 0);
          v22 = 0LL;
          v31 = 0LL;
          v27 = string;
          v32 = v34;
          v30 = v4;
          v28 = v5;
          v10 = sub_1802669D8(v23, &v28, &v32, &v30, (__int64 *)&v27, &v31, (IAgileReference **)&v22);
        }
        sub_180008184((__int64 *)&string);
        goto LABEL_9;
      }
      if ( v11 <= 5 )
      {
LABEL_18:
        WindowsDeleteString(0LL);
        v22 = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v17 = sub_1802738E4(a3, &string, &v22);
        v18 = string;
        v10 = v17;
        v19 = v22;
        if ( v17 >= 0 )
        {
          v38 = 0LL;
          sub_1800AD4D8(&v37, &pszDefault, 1u, 0);
          v20 = v38;
          v36 = 0LL;
          sub_1800AD4D8(&v35, &pszDefault, 1u, 0);
          v10 = sub_18026887C(v11, v24, v36, (_DWORD)v25, v20, (__int64)v18, (__int64)v19, 0LL, 0LL, (__int64)v23);
        }
        WindowsDeleteString(v19);
        v16 = v18;
LABEL_17:
        WindowsDeleteString(v16);
      }
    }
LABEL_9:
    v4 = (__int64)v25;
    v9 += 2LL;
    v5 = v24;
    StringRawBuffer = v29;
    if ( v9 >= 12 )
      return (unsigned int)v10;
  }
  return (unsigned int)v10;
}
