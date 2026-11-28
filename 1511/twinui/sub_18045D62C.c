/*
 * XREFs of sub_18045D62C @ 0x18045D62C
 * Callers:
 *     sub_18045CFB0 @ 0x18045CFB0 (sub_18045CFB0.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804879C4 @ 0x1804879C4 (sub_1804879C4.c)
 */

__int64 __fastcall sub_18045D62C(_QWORD *a1, __int64 a2)
{
  HSTRING v4; // rbx
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rax
  wchar_t Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = *(HSTRING *)(a1[47] + 152LL);
  if ( WindowsIsStringEmpty(v4) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD *, wchar_t *, __int64))(*a1 + 152LL))(a1, Buffer, 260LL);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    result = sub_18005C208(Buffer, 260LL, L"App%s", StringRawBuffer);
  }
  if ( (int)result >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 144LL))(a1);
    return sub_1804879C4(a1 + 40, a2, Buffer, v7);
  }
  return result;
}
