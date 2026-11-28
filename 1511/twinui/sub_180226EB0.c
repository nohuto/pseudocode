/*
 * XREFs of sub_180226EB0 @ 0x180226EB0
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1801369A0 @ 0x1801369A0 (sub_1801369A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 *     sub_18056150C @ 0x18056150C (sub_18056150C.c)
 */

__int64 __fastcall sub_180226EB0(HSTRING string, HSTRING a2, HSTRING a3, __int64 a4, IUnknown *punkSite)
{
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  HSTRING stringa; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]

  if ( (qword_18075F640 & 8) != 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a3, 0LL);
    v8 = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
    v9 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    sub_1801369A0(v10, &stru_18065BD40, v9, v8, StringRawBuffer);
  }
  WindowsDeleteString(0LL);
  v14 = 0LL;
  WindowsDeleteString(0LL);
  stringa = 0LL;
  v16 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
  v11 = sub_18056150C(v16, (_DWORD)string, (_DWORD)a2, (unsigned int)&stringa, (__int64)&v14);
  if ( v11 >= 0 )
    v11 = sub_1802285F8(stringa, punkSite);
  WindowsDeleteString(v14);
  v14 = 0LL;
  WindowsDeleteString(stringa);
  return (unsigned int)v11;
}
