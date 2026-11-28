/*
 * XREFs of sub_1805C0190 @ 0x1805C0190
 * Callers:
 *     sub_1801710C0 @ 0x1801710C0 (sub_1801710C0.c)
 *     sub_1805C0BE0 @ 0x1805C0BE0 (sub_1805C0BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 */

__int64 __fastcall sub_1805C0190(_DWORD *a1, int a2, int a3, _OWORD *a4, _OWORD *a5)
{
  int v8; // r11d
  int v9; // r14d
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  int v13; // r8d
  int v14; // esi
  int v15; // r10d
  __int128 v17; // [rsp+30h] [rbp-61h]
  __int128 v18; // [rsp+30h] [rbp-61h]
  __int128 v19; // [rsp+40h] [rbp-51h] BYREF
  __int128 v20; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v21[64]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v22; // [rsp+A0h] [rbp+Fh]

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  v8 = sub_1805C0910((_DWORD)a1, a2, a3, (__int64)v21, (__int64)&v19);
  v20 = 0LL;
  if ( v8 >= 0 )
  {
    v8 = sub_1805C0910((_DWORD)a1, a2, 2, 0LL, (__int64)&v20);
    if ( v8 >= 0 )
    {
      v9 = v20;
      if ( a4 )
      {
        v10 = a1[38];
        v17 = v19;
        if ( (int)v20 % a1[40] == v10 )
          LODWORD(v17) = v19 - v10;
        else
          DWORD2(v17) = DWORD2(v19) + v10;
        v11 = a1[39];
        if ( SDWORD1(v20) % a1[41] == v11 )
          DWORD1(v17) = DWORD1(v19) - v11;
        else
          HIDWORD(v17) = v11 + HIDWORD(v19);
        *a5 = v17;
      }
      if ( a5 )
      {
        v12 = a1[28];
        v13 = v12 + a1[30];
        v14 = a1[29];
        v15 = v14 + a1[31];
        v18 = v22;
        if ( a1[6] )
        {
          LODWORD(v18) = v12 + v22;
          if ( v9 % a1[40] )
            DWORD2(v18) = v13 + DWORD2(v22);
          else
            LODWORD(v18) = v22 - a1[30];
        }
        else
        {
          DWORD2(v18) = v12 + DWORD2(v22);
          if ( v9 % a1[40] == a1[38] )
            LODWORD(v18) = v22 - v13;
          else
            DWORD2(v18) = v13 + v12 + DWORD2(v22);
        }
        HIDWORD(v18) = v14 + HIDWORD(v22);
        if ( SDWORD1(v20) % a1[41] == a1[39] )
          DWORD1(v18) = DWORD1(v22) - v15;
        else
          HIDWORD(v18) = v15 + v14 + HIDWORD(v22);
        *a5 = v18;
      }
    }
  }
  return (unsigned int)v8;
}
