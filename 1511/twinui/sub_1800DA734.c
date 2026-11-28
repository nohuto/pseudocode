/*
 * XREFs of sub_1800DA734 @ 0x1800DA734
 * Callers:
 *     sub_180018AFC @ 0x180018AFC (sub_180018AFC.c)
 *     sub_18001A534 @ 0x18001A534 (sub_18001A534.c)
 *     sub_180045F80 @ 0x180045F80 (sub_180045F80.c)
 *     sub_1800484E8 @ 0x1800484E8 (sub_1800484E8.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 * Callees:
 *     sub_18001B338 @ 0x18001B338 (sub_18001B338.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA734(_DWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v5; // edi
  int v6; // eax
  int v7; // esi
  int v8; // ebp
  int v9; // r10d
  int v10; // r15d
  int v11; // ebx
  int v13; // [rsp+20h] [rbp-58h]
  int nNumerator; // [rsp+24h] [rbp-54h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *a2;
  v5 = 0;
  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v2 + 88))(a2, &v16);
  if ( v6 < 0 )
  {
    sub_180145174(retaddr, 264LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v6);
    return v5;
  }
  if ( *a1 < a1[2] && a1[1] < a1[3] )
  {
    v7 = 5;
    v8 = 5;
    v13 = 5;
    if ( (*(int (__fastcall **)(__int64 *, int *, _BYTE *))(*a2 + 112))(a2, &nNumerator, v15) >= 0 )
    {
      v8 = MulDiv(5, nNumerator, 96);
      v13 = v8;
    }
    v9 = a1[1];
    v10 = a1[2];
    v11 = a1[3];
    if ( v8 + v9 - DWORD1(v16) > (unsigned int)(2 * v8) )
    {
      if ( v13 + a1[3] - HIDWORD(v16) <= (unsigned int)(2 * v8) )
      {
        if ( v8 + *a1 - (int)v16 <= (unsigned int)(2 * v8)
          && v8 + a1[2] - DWORD2(v16) <= (unsigned int)(2 * v8)
          && v9 > SDWORD1(v16) )
        {
          return 6;
        }
        if ( *a1 >= (int)v16 && v8 + a1[2] - DWORD2(v16) <= (unsigned int)(2 * v8) && v9 > SDWORD1(v16) )
          return v7 & (unsigned int)-sub_18001B338();
        if ( v8 + *a1 - (int)v16 <= (unsigned int)(2 * v8) && v10 < SDWORD2(v16) && v9 > SDWORD1(v16) )
        {
          v7 = 7;
          return v7 & (unsigned int)-sub_18001B338();
        }
      }
    }
    else
    {
      if ( v8 + *a1 - (int)v16 <= (unsigned int)(2 * v8) )
      {
        if ( v8 + a1[2] - DWORD2(v16) <= (unsigned int)(2 * v8) && v11 < SHIDWORD(v16) )
          return 2;
        if ( v11 < SHIDWORD(v16) && v10 < SDWORD2(v16) && v13 + a1[3] - HIDWORD(v16) > (unsigned int)(2 * v8) )
        {
          v7 = 1;
          return v7 & (unsigned int)-sub_18001B338();
        }
      }
      if ( *a1 > (int)v16
        && v8 + a1[2] - DWORD2(v16) <= (unsigned int)(2 * v8)
        && v11 < SHIDWORD(v16)
        && v13 + a1[3] - HIDWORD(v16) > (unsigned int)(2 * v8) )
      {
        v7 = 3;
        return v7 & (unsigned int)-sub_18001B338();
      }
      if ( v8 + *a1 - (int)v16 > (unsigned int)(2 * v8)
        || v10 >= SDWORD2(v16)
        || v13 + a1[3] - HIDWORD(v16) > (unsigned int)(2 * v8) )
      {
        if ( *a1 > (int)v16
          && v8 + a1[2] - DWORD2(v16) <= (unsigned int)(2 * v8)
          && v13 + a1[3] - HIDWORD(v16) <= (unsigned int)(2 * v8) )
        {
          return 4;
        }
      }
      else
      {
        return 8;
      }
    }
  }
  return v5;
}
