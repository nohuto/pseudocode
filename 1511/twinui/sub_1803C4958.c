/*
 * XREFs of sub_1803C4958 @ 0x1803C4958
 * Callers:
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C4958(__int64 *a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[20] )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[11] + 224LL))(a1[11], a1[20]);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 767, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v2);
    a1[20] = 0LL;
  }
  if ( a1[21] )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[11] + 240LL))(a1[11], a1[21]);
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 773, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v3);
    a1[21] = 0LL;
  }
  if ( a1[22] )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[11] + 272LL))(a1[11], a1[22]);
    if ( v4 < 0 )
      sub_180145174((int)retaddr, 779, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v4);
    a1[22] = 0LL;
  }
  if ( a1[23] )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[11] + 288LL))(a1[11], a1[23]);
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 785, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v5);
    a1[23] = 0LL;
  }
  if ( a1[24] )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[11] + 176LL))(a1[11], a1[24]);
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 791, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v6);
    a1[24] = 0LL;
  }
  if ( a1[25] )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[11] + 208LL))(a1[11], a1[25]);
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 797, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v7);
    a1[25] = 0LL;
  }
  return sub_1800CA7D0(a1 + 11);
}
