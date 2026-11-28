/*
 * XREFs of sub_180355604 @ 0x180355604
 * Callers:
 *     sub_1803559C8 @ 0x1803559C8 (sub_1803559C8.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 */

__int64 __fastcall sub_180355604(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  _WORD *v8; // rdi
  _WORD *v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  _WORD *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  _WORD *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = -2147467259;
  v13 = 0LL;
  v8 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (int)sub_1802494BC(
              (__int64)&v16,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
              (__int64)L"FirstName") >= 0 )
  {
    sub_1802494BC(
      (__int64)&v13,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
      (__int64)L"LastName");
    v8 = v13;
  }
  if ( sub_18004C550(&v16) && sub_18004C550(&v13) )
  {
    v7 = 0;
    *a2 = v16;
    *a3 = v8;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( (int)sub_1802494BC(
                (__int64)&v10,
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                (__int64)L"DisplayName") >= 0
      && sub_18004C550(&v10) )
    {
      v7 = 0;
      *a4 = v10;
      v10 = 0LL;
      v12 = 0LL;
      v11 = 0LL;
    }
    sub_1800C57DC((__int64)&v10);
  }
  sub_1800C57DC((__int64)&v13);
  sub_1800C57DC((__int64)&v16);
  return v7;
}
