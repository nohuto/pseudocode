/*
 * XREFs of sub_180592A90 @ 0x180592A90
 * Callers:
 *     sub_180592830 @ 0x180592830 (sub_180592830.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180571D9C @ 0x180571D9C (sub_180571D9C.c)
 */

__int64 __fastcall sub_180592A90(__int64 a1, HKEY a2, __int64 a3, __int64 a4, _DWORD *a5, CLSID *pclsid)
{
  int v6; // ebx
  LSTATUS v9; // eax
  int v10; // ecx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[40]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v16[72]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = 0;
  memset(Name, 0, 78);
  cchName = 39;
  v9 = RegEnumKeyExW(a2, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( v10 >= 0 )
  {
    v10 = sub_18004A51C(a2, Name, (const WCHAR *)L"PFN", 2u, v16, 0x41u);
    if ( v10 >= 0 )
    {
      v10 = CLSIDFromString(Name, pclsid);
      if ( v10 >= 0 )
      {
        v10 = sub_180113F18(a2, Name, (const WCHAR *)L"Operation", &v12);
        if ( v10 >= 0 )
        {
          *a5 = v12;
          v10 = sub_180571D9C(a2, Name, (const WCHAR *)L"Modified", &v14);
          if ( v10 >= 0 )
          {
            v10 = sub_18004C07C((_WORD *)a4, 65LL, (__int64)v16);
            if ( v10 >= 0 )
            {
              if ( v12 == 1 )
                v6 = 1;
              *(_QWORD *)(a4 + 136) = v14;
              *(_DWORD *)(a4 + 132) = v6;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
