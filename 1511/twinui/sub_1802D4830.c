/*
 * XREFs of sub_1802D4830 @ 0x1802D4830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802D49C8 @ 0x1802D49C8 (sub_1802D49C8.c)
 *     sub_1802D49FC @ 0x1802D49FC (sub_1802D49FC.c)
 *     sub_1802D4D30 @ 0x1802D4D30 (sub_1802D4D30.c)
 *     sub_1802D4E9C @ 0x1802D4E9C (sub_1802D4E9C.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

__int64 __fastcall sub_1802D4830(__int64 a1, __int64 a2, __int64 a3)
{
  int inited; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  HKEY phkResult; // [rsp+98h] [rbp+18h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+20h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      unknown_libname_1(&phkResult);
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      sub_1800C57DC((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      inited = sub_1802D4E9C(&phkResult);
      if ( inited >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        sub_1802D49C8(&v12);
        v13 = -1LL;
        LOBYTE(v5) = 1;
        v14 = -1LL;
        if ( (int)sub_1802D4D30(phkResult, v5, L"TitleString", &v12) >= 0 )
        {
          v9 = 0LL;
          v10 = 0LL;
          v11 = 0LL;
          sub_1802D49C8(&v9);
          v10 = -1LL;
          LOBYTE(v6) = 1;
          v11 = -1LL;
          if ( (int)sub_1802D4D30(phkResult, v6, L"MessageString", &v9) >= 0 )
          {
            v19 = 0LL;
            if ( (int)sub_1802D49FC(v7, v12, v9) >= 0 )
              sub_180571F54(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\UpdateDiscoverability",
                0LL,
                v15);
            sub_180008184(&v19);
          }
          sub_1802D49C8(&v9);
        }
        sub_1802D49C8(&v12);
      }
      UnInitThread(v4);
      sub_1800C57DC((__int64)&v15);
      sub_1800B1F58(&phkResult);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  return (unsigned int)inited;
}
