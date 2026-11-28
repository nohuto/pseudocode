/*
 * XREFs of sub_180575418 @ 0x180575418
 * Callers:
 *     sub_180574B90 @ 0x180574B90 (sub_180574B90.c)
 *     sub_1805750AC @ 0x1805750AC (sub_1805750AC.c)
 * Callees:
 *     sub_18005AA84 @ 0x18005AA84 (sub_18005AA84.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18054E1C4 @ 0x18054E1C4 (sub_18054E1C4.c)
 */

__int64 __fastcall sub_180575418(__int64 a1, double *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rdi
  PCWSTR v8; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-48h] BYREF
  _DWORD v12[10]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  string = 0LL;
  *a2 = 0.0;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 56LL))(v2, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)sub_18005AA84((__int64)StringRawBuffer, &v13) >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v11 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &v11);
      if ( v5 >= 0 )
      {
        v12[0] = 36;
        memset(&v12[1], 0, 0x20uLL);
        v12[1] = 16;
        v8 = WindowsGetStringRawBuffer(v11, 0LL);
        if ( (int)sub_18054E1C4((__int64)&v13, (__int64)v8, (__int64)v12) >= 0 )
          *a2 = *(float *)&v12[2];
      }
      if ( v11 )
        WindowsDeleteString(v11);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v5;
}
