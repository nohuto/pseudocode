/*
 * XREFs of sub_180592988 @ 0x180592988
 * Callers:
 *     sub_1805926F0 @ 0x1805926F0 (sub_1805926F0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180571D9C @ 0x180571D9C (sub_180571D9C.c)
 */

__int64 __fastcall sub_180592988(__int64 a1, HKEY a2, DWORD a3, __int64 a4)
{
  LSTATUS v6; // eax
  int v7; // ecx
  int v9; // [rsp+40h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-B4h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B0h] BYREF
  WCHAR Name[72]; // [rsp+50h] [rbp-A8h] BYREF

  cchName = 65;
  v6 = RegEnumKeyExW(a2, a3, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = sub_180113F18(a2, Name, L"State", &v9);
    if ( v7 >= 0 )
    {
      v7 = sub_180571D9C(a2, Name, (const WCHAR *)L"Modified", &v11);
      if ( v7 >= 0 )
      {
        v7 = sub_18004C07C((_WORD *)a4, 65LL, (__int64)Name);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a4 + 132) = v9;
          *(_QWORD *)(a4 + 136) = v11;
        }
      }
    }
  }
  return (unsigned int)v7;
}
