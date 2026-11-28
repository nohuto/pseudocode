/*
 * XREFs of sub_18026AE74 @ 0x18026AE74
 * Callers:
 *     sub_180268CD0 @ 0x180268CD0 (sub_180268CD0.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180266378 @ 0x180266378 (sub_180266378.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 *     sub_18026B018 @ 0x18026B018 (sub_18026B018.c)
 *     sub_180590244 @ 0x180590244 (sub_180590244.c)
 */

__int64 __fastcall sub_18026AE74(_QWORD *a1, HWND hWnd, unsigned int a3, HSTRING a4, __int64 a5)
{
  int v9; // eax
  HSTRING v10; // rbx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rax
  HSTRING v14; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING v16; // rcx
  HSTRING string; // [rsp+50h] [rbp-41h] BYREF
  HSTRING v19; // [rsp+58h] [rbp-39h] BYREF
  HSTRING v20; // [rsp+60h] [rbp-31h] BYREF
  __int64 v21; // [rsp+68h] [rbp-29h] BYREF
  PCWSTR v22; // [rsp+70h] [rbp-21h] BYREF
  PCWSTR v23; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-11h] BYREF
  int v25[2]; // [rsp+98h] [rbp+7h]

  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  WindowsDeleteString(0LL);
  v19 = 0LL;
  v9 = sub_180590244(&v19, &v20, &string);
  v10 = string;
  v11 = v9;
  if ( v9 >= 0 )
  {
    if ( (unsigned int)sub_1800AE9EC(v19, 0LL) )
    {
      v13 = a1[5];
      v14 = (HSTRING)a1[12];
      string = 0LL;
      v21 = v13;
      StringRawBuffer = WindowsGetStringRawBuffer(v14, 0LL);
      v16 = (HSTRING)a1[9];
      v23 = StringRawBuffer;
      v22 = WindowsGetStringRawBuffer(v16, 0LL);
      v11 = sub_180266378((volatile signed __int64 **)&string, (__int64 *)&v22, (__int64 *)&v23, &v21);
      if ( v11 >= 0 )
      {
        *(_QWORD *)v25 = 0LL;
        sub_1800AD4D8(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v11 = sub_18026AC38((__int64)a1, (IUnknown *)string, *(HSTRING *)v25, 3, hWnd, a3, a4, a5, v10);
      }
      sub_1800B0904((volatile signed __int64 **)&string);
    }
    else
    {
      sub_18026B018(a1, L"ms-windows-store:PDP?PFN=%1", v12, hWnd, a3, a4, a5);
    }
  }
  WindowsDeleteString(v10);
  WindowsDeleteString(v20);
  WindowsDeleteString(v19);
  return (unsigned int)v11;
}
