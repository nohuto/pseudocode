/*
 * XREFs of sub_18051A928 @ 0x18051A928
 * Callers:
 *     sub_18051ACE0 @ 0x18051ACE0 (sub_18051ACE0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1805194C8 @ 0x1805194C8 (sub_1805194C8.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_18051A928(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+2Ch] [rbp-1Ch]
  volatile signed __int32 *v8; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v10; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 48) = a2;
  v10 = (volatile signed __int32 *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
  v5 = a1;
  v6 = a2;
  v7 = a3;
  v8 = (volatile signed __int32 *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
  v3 = sub_1805194C8(a1, a2, a3, (__int64)&v5);
  sub_180519F54(&v8);
  if ( v3 >= 0 )
    v3 = 0;
  else
    sub_1800E45D0((int)retaddr, 219, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v3);
  sub_180519F54(&v10);
  return (unsigned int)v3;
}
