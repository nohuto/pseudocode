/*
 * XREFs of sub_1804A8068 @ 0x1804A8068
 * Callers:
 *     sub_1804A8430 @ 0x1804A8430 (sub_1804A8430.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804B3E88 @ 0x1804B3E88 (sub_1804B3E88.c)
 *     sub_1804B401C @ 0x1804B401C (sub_1804B401C.c)
 *     sub_1804B46EC @ 0x1804B46EC (sub_1804B46EC.c)
 */

__int64 __fastcall sub_1804A8068(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  signed __int32 LastError; // eax
  signed int v7; // ebx
  signed int v8; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rax
  char v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", (const wchar_t *)a2) )
  {
    v7 = sub_1804B3E88(a2);
    if ( v7 < 0 )
      goto LABEL_13;
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    if ( v12 )
    {
      v8 = sub_1804B46EC(a2, &v13);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 24), 0LL);
      v8 = sub_1804B401C(a2, StringRawBuffer, 0);
    }
  }
  else
  {
    if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_11;
    }
    v8 = sub_1800C58B0((__int64)&v13, (__int64)Buffer, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v7 = v8;
LABEL_11:
  if ( v7 >= 0 )
  {
    v10 = v13;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a3 = v10;
  }
LABEL_13:
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v7;
}
