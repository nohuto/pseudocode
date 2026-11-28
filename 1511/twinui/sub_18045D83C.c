/*
 * XREFs of sub_18045D83C @ 0x18045D83C
 * Callers:
 *     sub_180455E78 @ 0x180455E78 (sub_180455E78.c)
 *     sub_18045C054 @ 0x18045C054 (sub_18045C054.c)
 * Callees:
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_180145B48 @ 0x180145B48 (sub_180145B48.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18045D83C(__int64 a1, __int64 a2, const WCHAR *a3)
{
  bool v4; // r14
  unsigned int v5; // edi
  int v6; // esi
  HRESULT v7; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v9; // rax
  HSTRING v11; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-31h] BYREF
  HSTRING newString[2]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v16[4]; // [rsp+78h] [rbp+7h] BYREF

  newString[1] = (HSTRING)-2LL;
  sub_1800B37D4((__int64)v16, a3);
  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v12) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v12 )
        break;
      v11 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v5, &v11);
      if ( v6 >= 0 )
      {
        if ( WindowsCreateStringReference(L"*.", 2u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v7 = WindowsTrimStringStart(v11, string, newString);
        v6 = sub_180145B48(v7, newString[0], &v11);
        if ( v6 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v16[0], 0LL);
          v9 = WindowsGetStringRawBuffer(v11, 0LL);
          v4 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      if ( v11 )
        WindowsDeleteString(v11);
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
