/*
 * XREFs of sub_18004C350 @ 0x18004C350
 * Callers:
 *     sub_18004C314 @ 0x18004C314 (sub_18004C314.c)
 *     sub_180378C5C @ 0x180378C5C (sub_180378C5C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004C350(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h]
  __int64 v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0LL;
  v12 = xmmword_1805F5DC0;
  v7 = 0LL;
  v8 = 0LL;
  v13 = 21;
  sub_1800C57DC(&v6);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)sub_1800F8508(a2, &v12, &v6) < 0
    || !(unsigned __int8)sub_18004C550(&v6)
    || (unsigned int)sub_18004C4A8(&v6, L"-", -1LL) == 2 )
  {
    v9 = 0LL;
    v12 = xmmword_1805F5DA8;
    v10 = 0LL;
    v11 = 0LL;
    v13 = 15;
    sub_1800C57DC(&v9);
    v10 = -1LL;
    v11 = -1LL;
    v4 = sub_1800F8508(a2, &v12, &v9);
    if ( v4 >= 0 )
    {
      if ( v9 )
      {
        v4 = sub_18004C07C(pszPath, 260LL, v9);
      }
      else
      {
        pszPath[0] = 0;
        v4 = -2147023728;
      }
      if ( v4 >= 0 )
      {
        v4 = PathCchAppend(pszPath, 0x104uLL, L"resources.pri");
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a1 + 48LL))(a1, pszPath);
      }
    }
    sub_1800C57DC(&v9);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, v6);
  }
  sub_1800C57DC(&v6);
  return (unsigned int)v4;
}
