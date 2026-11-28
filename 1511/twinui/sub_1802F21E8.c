/*
 * XREFs of sub_1802F21E8 @ 0x1802F21E8
 * Callers:
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 * Callees:
 *     sub_1802F2534 @ 0x1802F2534 (sub_1802F2534.c)
 *     sub_1802F25A8 @ 0x1802F25A8 (sub_1802F25A8.c)
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 */

__int64 __fastcall sub_1802F21E8(int a1, int a2, __int64 a3, int a4)
{
  int v7; // r9d
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  sub_1802F25A8(a2, a1, (unsigned int)&xmmword_18063C788, a4, a3 + 8);
  sub_1802F25A8(a2, a1, (unsigned int)&xmmword_18063C7A0, v7, a3 + 16);
  sub_1802F2534(a2, a1, (unsigned int)&unk_18061AB80, -1, a3 + 32);
  result = sub_1802F2534(a2, a1, (unsigned int)&xmmword_18063C770, 0, (__int64)&v10);
  if ( (int)result < 0 )
    goto LABEL_8;
  if ( v10 != 1 )
  {
    if ( v10 == 2 )
    {
      *(_DWORD *)(a3 + 24) = 2;
      goto LABEL_9;
    }
    if ( v10 == 3 )
    {
      *(_DWORD *)(a3 + 24) = 3;
      goto LABEL_9;
    }
LABEL_8:
    *(_DWORD *)(a3 + 24) = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(a3 + 24) = 1;
LABEL_9:
  if ( (int)result >= 0 )
  {
    result = sub_1802F2534(a2, a1, (unsigned int)&unk_18063C728, 0, (__int64)&v11);
    if ( (int)result >= 0 )
    {
      if ( v11 == 1 )
      {
        v9 = 0LL;
      }
      else if ( v11 == 2 )
      {
        v9 = 2LL;
      }
      else
      {
        v9 = 1LL;
      }
      sub_1802F2610(a3, v9);
      *(_DWORD *)(a3 + 40) = 0;
      result = sub_1802F2534(a2, a1, (unsigned int)&xmmword_18063C740, 0, (__int64)&v11);
      if ( (int)result >= 0 && (v11 & 4) != 0 )
        *(_DWORD *)(a3 + 40) |= 1u;
    }
  }
  return result;
}
